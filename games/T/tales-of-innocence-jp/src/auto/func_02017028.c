/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014940();                            /* extern */
M2C_UNK func_02017490();                      /* extern */
M2C_UNK func_0203bea0();                      /* extern */
extern M2C_UNK data_020807d4;

void *func_02017028(void *arg0) {
    func_02014940();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020807d4;
    func_0203bea0(arg0 + 0x2C4);
    func_02017490(arg0);
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    M2C_FIELD(arg0, s32 *, 0x270) = 1;
    M2C_FIELD(arg0, s32 *, 0x274) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    return arg0;
}
