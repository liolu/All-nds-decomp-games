/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8298();                 /* extern */
M2C_UNK func_0201354c();                            /* extern */
extern M2C_UNK data_020a2c74;

void *func_02010f58(void *arg0) {
    func_0201354c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2c74;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 1;
    func_01ff8298(arg0 + 0x74, 0x18);
    func_01ff8298(arg0 + 0x8C, 0x18);
    return arg0;
}
