#include "apc.h"

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2,
              Dlist **headR, Dlist **tailR)
{
    int count = 0;

    // Continue only while head1 >= head2
    while (sub_fun(head1, tail1, head2, tail2) >= 0)
    {
        // Perform subtraction (head1 = head1 - head2)
        subtraction(head1, tail1, head2, tail2, headR, tailR);
        count++;

        // Copy result (headR -> head1)
        delete_list(head1);
        *head1 = *headR;
        *tail1 = *tailR;

        // Reset result holders for next iteration
        *headR = NULL;
        *tailR = NULL;

        //  If result becomes 0 (dividend < divisor), stop loop
        if ((*head1)->data == 0 && (*head1)->next == NULL)
            break;
    }

    printf("Quotient: %d\n", count);
    return SUCCESS;
}
