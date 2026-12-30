#include "m2c.h"

M2C_UNK MIi_CpuClearFast(M2C_UNK, s32, M2C_UNK);    /* extern */
M2C_UNK MIi_CpuCopy16(s32, s32, M2C_UNK);           /* extern */
s32 G2_GetBG0ScrPtr();                                /* extern */
s32 G2_GetBG1ScrPtr();                                /* extern */
M2C_UNK Sally_RebuildItemList(M2C_UNK);               /* extern */

typedef struct {
    u8 pad0[0x488];
    u32 a : 19;
    u32 b : 4;
    u32 c : 3;
    u32 d : 2;
    u32 e : 1;
    u32 f : 3;
} S;

extern S data_ov112_020e7668;
extern u8 data_ov112_020e7afc[];

void Sally_OpenItemListView(void) {
    s32 i;
    u8 *p;

    MIi_CpuCopy16(M2C_FIELD(&data_ov112_020e7668, s32 *, 0x444), G2_GetBG1ScrPtr(), 0x800);
    MIi_CpuClearFast(0, G2_GetBG0ScrPtr(), 0x800);
    *(u32 *) 0x04000010   = 0;
    data_ov112_020e7668.b = 0;
    data_ov112_020e7668.c = 0;
    data_ov112_020e7668.e = 0;
    p                     = data_ov112_020e7afc;
    i                     = 0;
    do {
        i += 1;
        p[0xD38] = 0;
        p += 1;
    } while (i < 6);
    Sally_RebuildItemList(3);
}
