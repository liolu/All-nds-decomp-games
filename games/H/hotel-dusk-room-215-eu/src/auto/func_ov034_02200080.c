#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
M2C_UNK func_0209cd24();                      /* extern */
extern M2C_UNK data_ov034_02208fb4;
extern M2C_UNK data_ov034_02208fe4;

void *func_ov034_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov034_02208fb4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov034_02208fe4;
    func_0208c8f0(arg0 + 0xbc8);
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xc08) = 0;
    func_0209cd24(arg0 + 0xc10);
    func_0208a5c0(arg0 + 0xeec);
    return arg0;
}
