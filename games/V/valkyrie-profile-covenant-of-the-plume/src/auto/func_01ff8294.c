/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
} HwEntry;

void func_01ff8294(s32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    HwEntry *tab                 = (HwEntry *) 0x040000B0;
    HwEntry *e                   = &tab[arg0];
    *(volatile u32 *) &e->unk_00 = arg1;
    *(volatile u32 *) &e->unk_04 = arg2;
    *(volatile u32 *) &e->unk_08 = arg3;
}
