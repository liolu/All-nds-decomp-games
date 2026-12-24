/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778();
void func_0200c420();
extern M2C_UNK data_027e0118;
void *func_ov158_02234cc0(void *arg0, s32 arg1, s32 arg2) {
    void *new_var;
    s32 var_r2;
    int new_var2;
    var_r2                            = 0;
    *((s32 *) (((s8 *) arg0) + 0))    = 0;
    *((s32 *) (((s8 *) arg0) + 4))    = 0;
    *((s32 *) (((s8 *) arg0) + 8))    = 0;
    *((s32 *) (((s8 *) arg0) + 0xC))  = 0;
    *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
    new_var2                          = arg1 != 0;
    *((s8 *) (((s8 *) arg0) + 0x16))  = 0;
    if (new_var2) {
        var_r2 = func_02007778((s32) (&data_027e0118), arg1, 0, 0, 0, 0, 0, 1, 0x10, 0, 0);
    }
    *((s32 *) (((s8 *) arg0) + 0))     = var_r2;
    *((u8 *) (((s8 *) var_r2) + 0x12)) = (u8) (((*((u8 *) (((s8 *) var_r2) + 0x12))) & 3) | (((u32) (arg2 << 0x1C)) >> 0x1A));
    func_0200c420(*((s32 *) (((s8 *) arg0) + 0)), 0);
    new_var = arg0;
    return new_var;
}
