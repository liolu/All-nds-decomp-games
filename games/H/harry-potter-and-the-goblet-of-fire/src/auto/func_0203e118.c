/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02038ff8();                            /* extern */
M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0203e3b0();                      /* extern */
extern M2C_UNK data_020d1804;

void *func_0203e118(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1804;
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_02038ff8();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_02038ff8();
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_02038ff8();
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_02038ff8();
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    func_0203e3b0(arg0);
    func_02039014(arg0);
    return arg0;
}
