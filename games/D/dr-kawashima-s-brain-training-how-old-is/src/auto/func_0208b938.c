/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208b6d4();
void func_0208b938(void *arg0) {
    s8 *new_var;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r0_2;
    u32 temp_r0;
    u32 temp_r1_3;
    u32 temp_r2;
    void *temp_r1;
    var_r0    = *((s32 *) (((s8 *) arg0) + 0x14));
    temp_r1_3 = 4;
    new_var   = (s8 *) arg0;
    if (var_r0 == 0) {
        var_r0 = *((s32 *) (((s8 *) (*((void **) (new_var + 0x18)))) + 8));
    }
    if ((var_r0 == 3) || (var_r0 == temp_r1_3)) {
        *((s32 *) (((s8 *) arg0) + 4)) = (s32) ((*((s32 *) (((s8 *) arg0) + 4))) ^ 1);
        temp_r1                        = *((void **) (new_var + 0x18));
        if (((u32) (*((u32 *) (((s8 *) arg0) + 0)))) <=
            ((u32) (((*((u32 *) (((s8 *) temp_r1) + 0xC))) + ((*((u16 *) (((s8 *) temp_r1) + 2))) * 8)) - 8))) {
            if ((*((s32 *) (new_var + 0x1C))) == 1) {
                (*((M2C_UNK(**)(s32, s32))(((s8 *) arg0) + 0x24)))(*((s32 *) (((s8 *) arg0) + 0x20)),
                                                                   *((s32 *) (((s8 *) arg0) + 0xC)));
            }
            var_r0_2 = *((s32 *) (((s8 *) arg0) + 0x14));
            if (var_r0_2 == 0) {
                var_r0_2 = *((s32 *) (((s8 *) (*((void **) (new_var + 0x18)))) + 8));
            }
            if ((var_r0_2 != 2) && (var_r0_2 != 4)) {
                *((s32 *) (new_var + 8)) = 0;
            } else {
                func_0208b6d4(arg0);
            }
        }
    } else {
        if ((*((s32 *) (((s8 *) arg0) + 0x1C))) == 1) {
            (*((M2C_UNK(**)(s32, s32))(new_var + 0x24)))(*((s32 *) (new_var + 0x20)), *((s32 *) (new_var + 0xC)));
        }
        var_r0_3 = *((s32 *) (((s8 *) arg0) + 0x14));
        if (var_r0_3 == 0) {
            var_r0_3 = *((s32 *) (((s8 *) (*((void **) (new_var + 0x18)))) + 8));
        }
        if ((var_r0_3 != 2) && (var_r0_3 != 4)) {
            *((s32 *) (((s8 *) arg0) + 8)) = 0;
        } else {
            func_0208b6d4(arg0);
        }
    }
    temp_r1   = *((void **) (new_var + 0x18));
    temp_r2   = *((u32 *) (new_var + 0));
    temp_r1_3 = *((u32 *) (((s8 *) temp_r1) + 0xC));
    temp_r0   = (temp_r1_3 + ((*((u16 *) (((s8 *) temp_r1) + 0))) * 8)) - 8;
    if (temp_r2 > temp_r0) {
        *((u32 *) (new_var + 0)) = temp_r0;
        return;
    }
    if (temp_r2 < temp_r1_3) {
        *((u32 *) (((s8 *) arg0) + 0)) = temp_r1_3;
    }
}
