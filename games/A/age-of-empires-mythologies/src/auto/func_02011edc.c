/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010b00();                            /* extern */
M2C_UNK func_02010ba8();               /* extern */
extern M2C_UNK data_02139f3c;

void *func_02011edc(void *arg0, s32 *arg1, s32 arg2) {
    s32 sp0;

    func_02010b00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02139f3c;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg2;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0x1F;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    sp0                            = 2;
    func_02010ba8(arg0, &sp0);
    return arg0;
}
