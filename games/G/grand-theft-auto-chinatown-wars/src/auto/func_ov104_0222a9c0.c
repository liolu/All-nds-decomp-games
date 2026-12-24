/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov104_0222c45c;
extern M2C_UNK func_ov104_02229b7c;
extern M2C_UNK func_ov104_0222aa1c;

void *func_ov104_0222a9c0(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov104_0222c45c;
    func_020a2a3c(arg0 + 0x28, 0, 0);
    func_020a2a3c(arg0 + 0x30, 0, 0);
    func_02148adc(arg0 + 0x3C, 0xA, 0xA4, &func_ov104_0222aa1c, &func_ov104_02229b7c);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x25)  = 0;
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    return arg0;
}
