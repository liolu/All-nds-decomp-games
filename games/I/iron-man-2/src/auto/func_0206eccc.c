/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02051694();      /* extern */
extern M2C_UNK data_02188b74;
extern M2C_UNK data_02188b90;
extern M2C_UNK data_02188c3c;

void *func_0206eccc(void *arg0, M2C_UNK arg1, s32 *arg2) {
    s32 sp0;

    sp0 = *arg2;
    func_02051694(arg0, arg1, &sp0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02188b74;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_02188b90;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_02188c3c;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0;
    return arg0;
}
