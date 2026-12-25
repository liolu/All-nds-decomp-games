/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 *func_0204e3a0();                            /* extern */
M2C_UNK func_0204e454();                       /* extern */
void *func_02050c0c();                 /* extern */

void *func_02050d4c(void *arg0, u32 arg1) {
    M2C_UNK saved_reg_r6;
    s32 *temp_r0_2;
    s32 *var_r1;
    s32 temp_r2;
    s32 *var_r3;
    s32 var_ip;
    u32 temp_r0_3;
    void *temp_r0;
    u32 var_r6;

    var_r6    = saved_reg_r6;
    temp_r0_2 = func_0204e3a0(M2C_FIELD(arg0, s32 *, 0xC) * 0xC);
    if (temp_r0_2 == 0) {
        return NULL;
    }
    temp_r0 = func_02050c0c(arg0, temp_r0_2);
    if (temp_r0 == 0) {
        if (temp_r0_2 != 0) {
            func_0204e454(temp_r0_2);
        }
        return NULL;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    var_r1  = NULL;
    var_r3  = temp_r0_2;
    var_ip  = 0;
    if (temp_r2 > 0) {
        do {
            if (M2C_FIELD(var_r3, u8 *, 8) != 0) {
                temp_r0_3 = M2C_FIELD(var_r3, u32 *, 4);
                if (temp_r0_3 >= arg1) {
                    if (var_r1 == 0) {
                        var_r1 = var_r3;
                        var_r6 = temp_r0_3;
                    } else if (temp_r0_3 < var_r6) {
                        var_r1 = var_r3;
                        var_r6 = temp_r0_3;
                    }
                }
            }
            var_ip += 1;
            var_r3 = (s32 *) ((s8 *) var_r3 + 0xC);
        } while (var_ip < temp_r2);
    }
    if (var_r1 == 0) {
        if (temp_r0_2 != 0) {
            func_0204e454(temp_r0_2);
        }
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 0) = (s32) *var_r1;
    M2C_FIELD(temp_r0, u32 *, 4) = arg1;
    M2C_FIELD(temp_r0, s8 *, 9)  = 1;
    M2C_FIELD(arg0, u8 *, 0x10)  = (u8) (M2C_FIELD(arg0, u8 *, 0x10) + 1);
    if (temp_r0_2 != 0) {
        func_0204e454(temp_r0_2);
    }
    return temp_r0;
}
