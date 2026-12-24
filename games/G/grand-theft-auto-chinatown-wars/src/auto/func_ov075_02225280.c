/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov075_02225348();                /* extern */
extern M2C_UNK data_ov075_022267d8;
extern M2C_UNK func_020a14b8;
extern M2C_UNK func_020a17c8;
extern M2C_UNK func_ov075_022251bc;
extern M2C_UNK func_ov075_02225318;

void *func_ov075_02225280(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov075_022267d8;
    func_02148adc(arg0 + 0x1C, 4, 0x50, &func_ov075_02225318, &func_ov075_022251bc);
    func_02148adc(arg0 + 0x160, 4, 8, &func_020a14b8, &func_020a17c8);
    func_020a2a3c(arg0 + 0x184, 0, 0);
    func_02001c44(arg0 + 0x19C);
    func_ov075_02225348(arg0 + 0x1B8);
    func_020a2a28(arg0 + 0x20C);
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AE)  = 0;
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    return arg0;
}
