/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jengonza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 12:56:39 by jengonza          #+#    #+#             */
/*   Updated: 2026/02/10 13:01:04 by jengonza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
/*int main(void)
{
        int x = 8;
        int y = 9;
        printf("Antes: x = %d, y = %d\n", x, y);

        ft_swap(&x, &y);
        printf("Después: x = %d, y = %d\n", x, y);
        return 0;
}*/
