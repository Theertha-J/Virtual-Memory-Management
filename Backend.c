#include <stdio.h>
int main() {
    int logical_address, page_size, num_pages;
    int page_table[50];

    printf("===== Mini Virtual Memory Manager =====\n\n");

    printf("Enter Logical Address: ");
    scanf("%d", &logical_address);

    printf("Enter Page Size: ");
    scanf("%d", &page_size);

    printf("Enter Number of Pages: ");
    scanf("%d", &num_pages);

    printf("Enter Frame Numbers for each Page:\n");
    for(int i = 0; i < num_pages; i++) {
        printf("Page %d -> Frame: ", i);
        scanf("%d", &page_table[i]);
    }

    int page_number = logical_address / page_size;
    int offset = logical_address % page_size;

    printf("\n===== Result =====\n");

    if(page_number >= num_pages) {
        printf("Error: Invalid Page Number!\n");
    } else {
        int frame_number = page_table[page_number];
        int physical_address = frame_number * page_size + offset;

        printf("Logical Address  : %d\n", logical_address);
        printf("Page Number      : %d\n", page_number);
        printf("Offset           : %d\n", offset);
        printf("Frame Number     : %d\n", frame_number);
        printf("Physical Address : %d\n", physical_address);
    }

    return 0;
}