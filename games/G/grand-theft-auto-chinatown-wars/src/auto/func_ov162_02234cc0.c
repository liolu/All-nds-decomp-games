/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778();
void func_0200c420();
extern M2C_UNK data_027e0118;
void *func_ov162_02234cc0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r2;
    u32 new_var;
    s32 var_r2_2;
    s8 *temp_r0;
    void *var_r3;
    var_r2                            = 0;
    *((s32 *) (((s8 *) arg0) + 0))    = 0;
    *((s32 *) (((s8 *) arg0) + 0x38)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x3C)) = 6;
    *((s32 *) (((s8 *) arg0) + 0x40)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x44)) = 0x1000;
    *((s32 *) (((s8 *) arg0) + 0x48)) = 0x333;
    *((s8 *) (((s8 *) arg0) + 0x4C))  = 6;
    if (arg1 != 0) {
        var_r2 = func_02007778((s32) (&data_027e0118), arg1, 0, 0, 0, arg3, arg4, 3, 0x10, 0, 0);
    }
    *((s32 *) (((s8 *) arg0) + 0)) = var_r2;
    *((u8 *) (((s8 *) var_r2) + 0x12)) =
        (u8) (((new_var = (u32) (arg2 << 0x1C)) >> 0x1A) | ((*((u8 *) (((s8 *) var_r2) + 0x12))) & 3));
    func_0200c420(*((s32 *) (((s8 *) arg0) + 0)), 0);
    var_r2_2 = 0;
    var_r3   = arg0;
    do {
        *((s32 *) (((s8 *) var_r3) + 4)) = 0;
        temp_r0                          = (arg0 + var_r2_2) + 0x2C;
        var_r2_2 += 1;
        var_r3 += 4;
        *temp_r0 = 0;
    } while (var_r2_2 < 0xA);
    return arg0;
}
