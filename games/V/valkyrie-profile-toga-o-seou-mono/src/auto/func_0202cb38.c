/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202c5f4();
void func_0202c2f4();
void func_0202cb38(void *arg0, void *arg1) {
    void **temp_r0;
    void *var_r4;
    void *temp_r5;
    void **var_r6;

    if (M2C_FIELD(arg1, u8 *, 0xC) == 1) {
        M2C_FIELD(arg0, s32 *, 0xC) -= func_0202c5f4(arg1);
    }
    var_r6  = NULL;
    var_r4  = M2C_FIELD(arg1, void **, 0);
    temp_r5 = M2C_FIELD(arg1, void **, 4);
    if (temp_r5 != 0) {
        var_r6 = M2C_FIELD(temp_r5, void ***, 4);
    }
    M2C_FIELD(arg1, u8 *, 0xC) = 0U;
    if (var_r4 != 0) {
        if (M2C_FIELD(var_r4, u8 *, 0xC) == 0) {
            M2C_FIELD(var_r4, void **, 4) = temp_r5;
            M2C_FIELD(var_r4, s32 *, 8) += func_0202c5f4(arg1);
            if (temp_r5 != 0) {
                M2C_FIELD(temp_r5, void **, 0) = var_r4;
            }
            if (M2C_FIELD(var_r4, void **, 4) == 0) {
                M2C_FIELD(arg0, void **, 0x14) = var_r4;
            }
        } else {
            var_r4 = arg1;
        }
    } else {
        var_r4 = arg1;
    }
    if (temp_r5 == 0) {
        return;
    }
    if (M2C_FIELD(temp_r5, u8 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(var_r4, void ***, 4) = (void **) M2C_FIELD(temp_r5, void ***, 4);
    M2C_FIELD(var_r4, s32 *, 8) += func_0202c5f4(temp_r5);
    temp_r0 = M2C_FIELD(temp_r5, void ***, 4);
    if (temp_r0 != 0) {
        *temp_r0 = var_r4;
    }
    if (var_r4 == arg1) {
        if (var_r6 == 0) {
            M2C_FIELD(arg0, void **, 0x14) = arg1;
        }
    } else if (var_r6 == 0) {
        M2C_FIELD(arg0, void **, 0x14) = var_r4;
    }
    if (M2C_FIELD(temp_r5, u8 *, 0xD) == 0) {
        M2C_FIELD(var_r4, s8 *, 0xD) = 0;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x14) == 0) {
        M2C_FIELD(var_r4, s32 *, 0x14) = 0;
    }
    func_0202c2f4(var_r4);
}
