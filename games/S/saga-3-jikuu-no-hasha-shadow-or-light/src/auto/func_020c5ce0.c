/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203921c();                      /* extern */
M2C_UNK func_0204258c();                      /* extern */
M2C_UNK func_020c5cac();                            /* extern */
extern M2C_UNK data_0212d7cc;

void *func_020c5ce0(void *arg0) {
    func_020c5cac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212d7cc;
    M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC8)   = 0;
    func_0203921c(arg0 + 0xCC);
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    func_0204258c(arg0 + 0x128);
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    func_0203921c(arg0 + 0x198);
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    func_0204258c(arg0 + 0x1F4);
    return arg0;
}
