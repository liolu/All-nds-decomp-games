#include "m2c.h"

void func_02064c80();
void func_02026594();
s32 func_0202649c();
s32 func_ov012_021fd78c();
s32 func_ov012_021fdbb0();
void func_ov012_02204d50();
s32 func_ov012_021fe1dc();
s32 func_ov012_021fe6f8();
s32 func_ov012_021ff780();
s32 func_0202778c();
s32 func_ov012_021fd4dc(s32 arg0) {
    s16 temp_r1;
    s32 var_r4;
    var_r4 = 0;
    func_02064c80(arg0);
    func_02026594(arg0 + 0xC);
    temp_r1 = *((s16 *) (((s8 *) arg0) + 0x2A8));
    switch (temp_r1) {
        default:
            break;

        case 0:
            func_0202649c(arg0 + 0xC, -1);
            if (((u32) ((u16) ((s16) ((*((s16 *) (((s8 *) arg0) + 0x2EC))) - 3)))) <= 1U) {
                *((s16 *) (((s8 *) arg0) + 0x2A8)) = 3;
            } else {
                *((s16 *) (((s8 *) arg0) + 0x2A8)) = 1;
            }
            break;

        case 1:
            var_r4 = func_ov012_021fd78c(arg0);
            break;

        case 2:
            var_r4 = func_ov012_021fdbb0(arg0);
            break;

        case 3:
            func_ov012_02204d50(arg0);
            break;

        case 4:
            var_r4 = func_ov012_021fe1dc(arg0);
            break;

        case 5:
            var_r4 = func_ov012_021fe6f8(arg0);
            break;

        case 6:

        case 7:

        case 8:
            var_r4 = func_ov012_021ff780(arg0);
            break;
    }

    if (func_0202778c(arg0 + 0xC, 5) != 0) {
        temp_r1 = *((s16 *) (((s8 *) arg0) + 0x2A8));
        if (!((temp_r1 != 1) && (temp_r1 != 5))) {
            *((s16 *) (((s8 *) arg0) + 0x2A8)) = 6;
        } else {
            *((s16 *) (((s8 *) arg0) + 0x2A8)) = 7;
        }
        *((s16 *) (((s8 *) arg0) + 0x2AA)) = 0;
    }
    return var_r4;
}
