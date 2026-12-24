/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov000_02212880();                /* extern */
extern M2C_UNK data_ov000_02217388;
extern M2C_UNK func_ov000_022116ac;
extern M2C_UNK func_ov000_0221285c;

void *func_ov000_02212894(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_02217388;
    func_020a2a28(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_02148adc(arg0 + 0x2C, 2, 0x34, &func_ov000_0221285c, &func_ov000_022116ac);
    func_ov000_02212880(arg0 + 0x94);
    func_020aa740(arg0 + 0xB4);
    func_020aa740(arg0 + 0xC4);
    M2C_FIELD(arg0, s8 *, 0xC0) = 0;
    return arg0;
}
