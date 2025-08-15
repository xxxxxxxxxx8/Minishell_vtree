/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exp_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: 0xC1ph3rX <marvin@42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 20:12:45 by 0xC1ph3rX         #+#    #+#             */
/*   Updated: 2025/08/02 20:50:46 by 0xC1ph3rX        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/minishell.h"

int	is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\n');
}

char	*get_env(t_data *data, char *name)
{
	t_env	*env;

	env = data->env;
	while (env)
	{
		if (ft_strcmp(env->key, name) == 0)
			return (env->value);
		env = env->next;
	}
	return ("");
}

char	*ft_strjoin_free(char *s1, char *s2)
{
	char	*result;

	result = ft_strjoin(s1, s2);
	return (result);
}

char	*add_char(char *result, char c)
{
	char	*temp;

	temp = ft_malloc(2, 1337);
	temp[0] = c;
	temp[1] = '\0';
	return (ft_strjoin_free(result, temp));
}
