/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02122a58(void *arg0) {
    u16 new_var;
    u16 temp_r1;
    temp_r1 = *((u16 *) (((s8 *) arg0) + 12));
    return (u16) ((0xFF00 & ((new_var = temp_r1) << 8)) | ((u8) (((s32) temp_r1) >> 8)));
}
