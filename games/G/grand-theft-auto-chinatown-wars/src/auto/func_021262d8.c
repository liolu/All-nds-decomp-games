/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02129048();
s32 func_021263d0();
s32 func_02126438();
s32 func_02129600();
void func_021291d8();
s32 func_02135688();
s32 func_021262d8(void *arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    s32 sp0;
    s16 temp_r1_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r2;
    s32 temp_r4;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r6;
    s8 temp_r0_2;
    s32 var_r5;
    s8 temp_r0_5;
    void *temp_r0;
    temp_r0   = (sp8 = *((void **) (((s8 *) arg0) + 4)));
    var_r6    = 0;
    sp4       = *((void **) (((s8 *) temp_r0) + 0x68));
    temp_r2   = 1;
    temp_r0_2 = *((s8 *) (((s8 *) temp_r0) + 0x73));
    if ((temp_r0_2 != 0) && (temp_r0_2 != 4)) {
        temp_r2 = 0;
    }
    if ((temp_r2 == 0) || ((*((s16 *) (((s8 *) sp8) + 0x70))) & 4)) {
        temp_r2 = *((s32 *) (((s8 *) arg0) + 0x28));
        if (temp_r2 != 0) {
            func_02129048((s32) (*((u16 *) (((s8 *) arg0) + 0x24))), (s32) (*((u16 *) (((s8 *) arg0) + 0x26))), temp_r2);
        }
        var_r2_2 = 1;
        if (((*((s8 *) (((s8 *) sp8) + 0x73))) != 0) && ((*((s8 *) (((s8 *) sp8) + 0x73))) != 4)) {
            var_r2_2 = 0;
        }
        if (var_r2_2 != 0) {
            var_r5 = 0x36;
        } else {
            var_r5 = 0x2A;
        }
        temp_r4 = *((s32 *) (((s8 *) sp8) + 0x4C));
        if (((*((s8 *) (((s8 *) sp8) + 0x73))) == 0) || ((*((s8 *) (((s8 *) sp8) + 0x73))) == 4)) {
            sp0 = func_021263d0((*((s32 *) (((s8 *) sp8) + 0x48))) - var_r5);
        } else {
            sp0 = (*((s32 *) (((s8 *) sp8) + 0x48))) - var_r5;
        }
    loop_17:
        temp_r0_3 = func_02126438(temp_r4 + var_r5, sp0, (s32) arg0);

        if (temp_r0_3 > 0) {
            temp_r0_4 = func_02129600(temp_r4 + var_r5, temp_r0_3);
            if (temp_r0_4 <= 0) {
                var_r2_3 = 1;
                if (((*((s8 *) (((s8 *) sp8) + 0x73))) != 0) && ((*((s8 *) (((s8 *) sp8) + 0x73))) != 4)) {
                    var_r2_3 = 0;
                }
                if (var_r2_3 != 0) {
                    *((s16 *) (((s8 *) sp8) + 0x70)) &= ~0xE;
                    *((s16 *) (((s8 *) sp8) + 0x70)) = (temp_r1_2 = (*((s16 *) (((s8 *) sp8) + 0x70))) | 0x80);
                    sp8 += 0x70;
                    func_021291d8();
                }
                var_r6 = -0x4C;
            } else {
                var_r6 += temp_r0_4;
                goto loop_17;
            }
        }
    } else {
        var_r6 = -0x4C;
    }
    *((u16 *) (((s8 *) sp4) + 0x102)) = (u16) (*((u16 *) (((s8 *) arg0) + 0x20)));
    func_02135688((s32) (sp4 + 0x104));
    return var_r6;
}
