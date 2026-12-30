/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u32 b : 4;
    u32 a : 28;
} F;
extern void Items_ReturnToInventory(s32, s32);
extern void Units_RecalcEquipStats(void *, s32);
void PutOffItem(u8 *p, s32 idx) {
    u8 *q = p + 0xC;
    if (q[idx] != 0) {
        Items_ReturnToInventory(q[idx], ((F *) (p + 4))->b);
    }
    q[idx] = 0;
    Units_RecalcEquipStats(p, 1);
}
