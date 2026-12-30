#include "m2c.h"

M2C_UNK func_0204baa0();                      /* extern */
M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK data_020ea378;
extern M2C_UNK data_020ea7c0;
extern M2C_UNK data_020f3840;
extern M2C_UNK data_020f3870;
extern M2C_UNK func_0200e6d0;
extern M2C_UNK func_02044fdc;
extern M2C_UNK func_02044fe0;
extern M2C_UNK func_02044ff4;

void *func_02044f34(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea378;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea7c0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f3840;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f3870;
    func_020dbcac(arg0 + 0x284, 0x10, 0x10, &func_02044fdc, &func_0200e6d0);
    func_020dbcac(arg0 + 0x384, 0x10, 0xC, &func_02044fe0, &func_02044ff4);
    M2C_FIELD(arg0, s32 *, 0x444) = 0;
    M2C_FIELD(arg0, s32 *, 0x450) = 0;
    func_0204baa0(arg0 + 0x468);
    return arg0;
}
