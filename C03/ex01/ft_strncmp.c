/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jengonza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 15:22:22 by jengonza          #+#    #+#             */
/*   Updated: 2026/02/18 16:41:06 by jengonza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;
	
	i = 0;
	while (s1[i] == s2[i] && s1[i] != '\0'&& i < n - 1)
	{
		i++;
	}
	return (s1[i] - s2[i]);
}
int main()
{

	int n = 1;
	char s1[] = "i";
	char s2[] = "hol";
	printf("%d",ft_strncmp(s1, s2, n));

}
