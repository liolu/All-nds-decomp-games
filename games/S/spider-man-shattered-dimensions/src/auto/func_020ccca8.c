/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cd28c();           /* extern */
M2C_UNK func_020cd45c();                      /* extern */
M2C_UNK func_020cd494();                      /* extern */
M2C_UNK func_020d7a50();             /* extern */
extern M2C_UNK data_021367b8;
extern M2C_UNK data_02136808;
extern void *data_02162df0;

void *func_020ccca8(void *arg0) {
    s32 sp0;

    func_020cd28c(arg0, &data_021367b8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02136808;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = -1;
    func_020d7a50(&sp0, M2C_FIELD(arg0, s32 *, 8), 0x41303030);
    M2C_FIELD(arg0, s32 *, 0xC) = sp0;
    if (((u32) (M2C_FIELD(data_02162df0, s32 *, 0x10) * 0x10) >> 0x1C) != 4) {
        func_020cd494(arg0);
    } else {
        func_020cd45c(arg0);
    }
    return arg0;
}
