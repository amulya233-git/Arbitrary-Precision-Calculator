#include "apc.h"

/* Helper: delete the list */
void delete_list(Dlist **head)
{
    Dlist *temp = *head, *next;
    while (temp)
    {
        next = temp->next;
        free(temp);
        temp = next;
    }
    *head = NULL;
}

int multiplication(Dlist **head1, Dlist **tail1,
                   Dlist **head2, Dlist **tail2,
                   Dlist **headR, Dlist **tailR)
{
    Dlist *temp2 = *tail2;        // Least significant digit of 2nd number
    Dlist *headR1 = NULL, *tailR1 = NULL;  // Temp partial product
    Dlist *headSum = NULL, *tailSum = NULL; // Cumulative sum
    int carry, count = 0;

    // Loop through each digit of 2nd number (multiplier)
    while (temp2)
    {
        Dlist *temp1 = *tail1;  // Start from least significant of 1st number
        headR1 = NULL;
        tailR1 = NULL;
        carry = 0;

        // Multiply 1st number by current digit of 2nd number
        while (temp1)
        {
            int res = (temp1->data * temp2->data) + carry;
            carry = res / 10;
            insert_at_first(&headR1, &tailR1, res % 10);
            temp1 = temp1->prev;
        }

        // If carry left
        if (carry)
            insert_at_first(&headR1, &tailR1, carry);

        // Add positional zeros at the end (shifting)
        for (int i = 0; i < count; i++)
        {
            insert_at_last(&headR1, &tailR1, 0);
        }

        // Add this partial product to cumulative sum
        if (headSum == NULL)
        {
            headSum = headR1;
            tailSum = tailR1;
        }
        else
        {
            Dlist *tempH = NULL, *tempT = NULL;
            addition(&headSum, &tailSum, &headR1, &tailR1, &tempH, &tempT);

            delete_list(&headSum);
            headSum = tempH;
            tailSum = tempT;
        }

        count++;
        temp2 = temp2->prev; // Move to next digit of multiplier
    }

    // Final result
    *headR = headSum;
    *tailR = tailSum;

    printf("Result: ");
    // print_list(*headR);
    // printf("\n");

    return SUCCESS;
}
