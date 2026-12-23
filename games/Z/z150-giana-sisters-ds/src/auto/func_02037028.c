/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_02037028(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r2 != NULL) {
        return (u32) ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x1C) - M2C_FIELD(temp_r2, s32 *, 4)) << 0xC) >> 0x10;
    }
    return (u32) ((M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 4))
                  << 0xC) >>
           0x10;
}
