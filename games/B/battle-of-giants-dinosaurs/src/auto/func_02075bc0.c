/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d770();                      /* extern */
M2C_UNK func_02075ae0();                            /* extern */
extern M2C_UNK data_020b82ec;

void *func_02075bc0(void *arg0) {
    func_02075ae0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b82ec;
    func_0206d770(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0x8000 | M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}
