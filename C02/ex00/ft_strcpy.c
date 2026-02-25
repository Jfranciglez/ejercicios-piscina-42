/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jengonza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 16:40:30 by jengonza          #+#    #+#             */
/*   Updated: 2026/02/14 12:29:18 by jengonza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*int main()
{
	char dest[5];
	char src[] = "hola";hay que inicializarlo asi 
	ft_strcpy (dest, src);como se esta haciendo como array no hace falta el &.
	 printf("Destino: %s\n", dest);
	return 0;
}*/
