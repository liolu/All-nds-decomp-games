/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 w[8];
} Copy32;
void func_020bb97c();
s32 func_020c3a24();
s32 func_020c37ac();
s32 func_020c40e8();
void func_020bb6ac(s32 arg0, unsigned int arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];
    s8 *new_var;
    s16 var_r0;
    s16 var_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    s8 temp_r1;
    u8 temp_r8;
    u8 temp_r8_2;
    s32 temp_r0;
    func_020bb97c(arg0);
    *((Copy32 *) ((void *) arg0)) = *((Copy32 *) ((void *) arg3));
    func_020c3a24(arg3, sp0, 1);
    for (var_r2 = 0; var_r2 < ((s32) (*((s32 *) (((s8 *) arg1) + 0x18)))); var_r2 += 1) {
        temp_r0                             = arg0 + var_r2;
        temp_r1                             = *((s8 *) (((s8 *) (*((s32 *) (((s8 *) sp0) + 0)))) + var_r2));
        *((s8 *) (((s8 *) temp_r0) + 0x42)) = temp_r1;
    }

    *((s32 *) (((s8 *) arg0) + 0x38)) =
        (s32) (((s32) ((*((s32 *) (((s8 *) arg1) + 0x24))) << 5)) / ((s32) (*((s32 *) (((s8 *) arg1) + 0x2C)))));
    *((s32 *) (((s8 *) arg0) + 0x3C)) =
        (s32) (((s32) ((*((s32 *) (((s8 *) arg1) + 0x28))) << 5)) / ((s32) (*((s32 *) (((s8 *) arg1) + 0x2C)))));
    temp_r8 = *((u8 *) (((s8 *) arg3) + 0x10));
    if (temp_r8 == 0) {
        var_r1 = 0;
    } else {
        new_var = (s8 *) ((void *) func_020c37ac(arg3));
        var_r1  = (*((s16 *) (new_var + 8))) + (((*((s16 *) (((s8 *) arg3) + 0x12))) * temp_r8) << 5);
    }
    if ((*((u8 *) (((s8 *) arg3) + 0xE))) != 0) {
        var_r0 = *((s16 *) (((s8 *) (*((void **) (((s8 *) arg3) + 0x18)))) + 4));
    } else {
        var_r0 = 0;
    }
    *((s32 *) (((s8 *) arg0) + 0x30)) = (s32) (((s32) ((var_r0 + var_r1) << 5)) / ((s32) (*((s32 *) (((s8 *) arg1) + 0x2C)))));
    temp_r8_2                         = *((u8 *) (((s8 *) arg3) + 0x10));
    if (!temp_r8_2) {
        var_r1_2 = 0;
    } else {
        var_r1_2 = *((s16 *) (((s8 *) ((void *) func_020c37ac(arg3))) + 0xA));
        var_r1_2 = var_r1_2 + (((*((s16 *) (((s8 *) arg3) + 0x14))) * temp_r8_2) << 5);
    }
    if ((*((u8 *) (((s8 *) arg3) + 0xE))) != 0) {
        var_r0_2 = *((s16 *) (((s8 *) (*((void **) (((s8 *) arg3) + 0x18)))) + 6));
    } else {
        var_r0_2 = 0;
    }
    *((s32 *) (((s8 *) arg0) + 0x34)) =
        (s32) (((s32) ((var_r0_2 + var_r1_2) << 5)) / ((s32) (*((s32 *) (((s8 *) arg1) + 0x2C)))));
    *((s32 *) (((s8 *) arg0) + 0x28)) = 0x200;
    *((s16 *) (((s8 *) arg0) + 0x20)) = (s16) arg2;
    *((s32 *) (((s8 *) arg0) + 0x24)) = func_020c40e8(arg3);
}
