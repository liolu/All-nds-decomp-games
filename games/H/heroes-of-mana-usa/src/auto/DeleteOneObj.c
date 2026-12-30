/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void DeleteAob2Data(void *);
void DeletePalDataFromVram(void *);
void OS_FreeToHeap(int, int, void *);

typedef struct IconObj {
    u8 unk_0[0xc];
    u32 unk_C_0 : 21;
    u32 sharedPalette : 1;
    u32 unk_C_22 : 10;
    u8 aob2Data[0x68];
    int *owner;
    struct IconObj *next;
} IconObj;

void DeleteOneObj(IconObj **link) {
    IconObj *icon = *link;
    *link         = icon->next;
    DeleteAob2Data(icon->aob2Data);
    if (icon->owner != 0) {
        *icon->owner = 0;
    }
    if (icon->sharedPalette == 0) {
        DeletePalDataFromVram(icon->aob2Data);
    }
    if (icon != 0) {
        OS_FreeToHeap(0, -1, icon);
    }
}
