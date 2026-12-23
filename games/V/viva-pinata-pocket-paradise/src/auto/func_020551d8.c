/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c84c();                             /* extern */
extern s32 data_027e00c0;

u32 func_020551d8(void *arg0) {
    if (func_0200c84c(data_027e00c0) != 0) {
        return (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), u32 *, 0xE0) >> 4;
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), u32 *, 0xE0);
}
