/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4c];
    u8 unk_92;
    u8 unk_93[0x15];
    s16 unk_a8;
    u8 unk_aa[0xcc];
    s16 unk_176;
    s16 unk_178;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_020d9650();                                /* extern */

void func_0201c8ec(Obj *arg0) {
    arg0->unk_a8                      = (s16) (arg0->unk_a8 + 1);
    ((Unk1 *) &data_027e0054)->unk_00 = (s32) arg0->unk_176;
    ((Unk1 *) &data_027e0054)->unk_08 = (s32) arg0->unk_178;
    ((Unk1 *) &data_027e0054)->unk_04 = 0;
    arg0->unk_44                      = (s16) (arg0->unk_44 + func_01ffd2c4(&data_027e0054, 4));
    if ((func_020d9650() & 1) && ((s32) data_027e0018 < 0x2328)) {
        arg0->unk_0a = (u8) (arg0->unk_0a - 1);
        if (arg0->unk_0a == 7) {
            arg0->unk_0a = 4U;
        }
        return;
    }
    if ((arg0->unk_92 != 0) || ((s32) data_027e0018 < 0xBB8)) {
        arg0->unk_0a = (u8) (arg0->unk_0a - 1);
        if (arg0->unk_0a == 7) {
            arg0->unk_0a = 4U;
        }
    }
}
