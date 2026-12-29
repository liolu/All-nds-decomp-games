/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x50];
    s16 unk_50;
    u8 unk_52[0x117];
    u8 unk_169;
    u8 unk_16a[0x8];
    u16 unk_172;
} Unk1;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Obj;

M2C_UNK func_020935d4(void *, M2C_UNK);             /* extern */

void func_02093654(Unk1 *arg0) {
    if ((((u32) (((Obj *) &data_0213bb18)->unk_1fc << 0x11) >> 0x1F) != 0) && ((u32) arg0->unk_172 < 0x80U)) {
        arg0->unk_169 = (u8) (arg0->unk_169 | 1);
        func_020935d4(arg0, 0);
        return;
    }
    arg0->unk_50 = 0x7FFF;
}
