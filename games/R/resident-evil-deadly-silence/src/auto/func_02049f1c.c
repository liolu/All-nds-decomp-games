/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x8];
    s16 unk_44;
    u8 unk_46[0x60];
    s16 unk_a6;
} Obj;

s32 Sqrt(s32);                                      /* extern */
s16 func_01ff9fd8(s32, s32, s32, s32);              /* extern */
M2C_UNK func_01ffd504(M2C_UNK);                     /* extern */

void func_02049f1c(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = arg2 - arg0->unk_38;
    temp_r1 = arg1 - arg0->unk_30;
    temp_r0 = Sqrt((temp_r1 * temp_r1) + (temp_r2 * temp_r2)) - *((u16 *) ((s8 *) &data_0211ccd0 + (arg3 * 2)));
    if (temp_r0 > 0) {
        arg0->unk_a6 = (s16) temp_r0;
        arg0->unk_44 = func_01ff9fd8(arg0->unk_30, arg0->unk_38, arg1, arg2);
        func_01ffd504(0);
    }
}
