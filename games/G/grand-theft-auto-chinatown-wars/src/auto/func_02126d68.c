/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126998();
s32 func_02126d68(void *arg0, void *arg1) {
    int new_var;
    s32 temp_r0;
    u16 temp_r3;
    if (arg0 == ((void *) 0)) {
        temp_r3 = 0x27;
        return -temp_r3;
    }
    temp_r0 = func_02126998();
    if (arg0 != ((void *) 0)) {
        new_var = *((u16 *) (((s8 *) arg0) + 0x74));
    } else {
        new_var = 0;
    }
    if (temp_r0 == 0) {
        new_var = 0;
    }
    *((s8 *) (((s8 *) arg1) + 0))  = 8;
    *((s8 *) (((s8 *) arg1) + 1))  = 2;
    temp_r3                        = new_var;
    *((s16 *) (((s8 *) arg1) + 2)) = (s16) ((new_var = (temp_r3 << 8) & 0xFF00) | ((u8) (((s32) temp_r3) >> 8)));
    *((s32 *) (((s8 *) arg1) + 4)) =
        (s32) (((((u8) (((u32) temp_r0) >> 0x18)) | ((((u32) temp_r0) >> 8) & 0xFF00)) | (0xFF0000 & (temp_r0 << 8))) |
               ((temp_r0 << 0x18) & 0xFF000000));
    return 0;
}
