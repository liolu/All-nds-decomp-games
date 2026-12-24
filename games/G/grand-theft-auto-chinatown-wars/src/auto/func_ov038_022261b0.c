/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov038_02226294();                /* extern */
M2C_UNK func_ov038_022263d8();                /* extern */
M2C_UNK func_ov038_022264fc();                /* extern */
M2C_UNK func_ov038_02226528();                /* extern */
extern M2C_UNK data_ov038_02227ab8;
extern M2C_UNK func_ov038_02225b90;
extern M2C_UNK func_ov038_02225d68;
extern M2C_UNK func_ov038_0222636c;
extern M2C_UNK func_ov038_022263b0;

void *func_ov038_022261b0(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov038_02227ab8;
    func_ov038_02226294(arg0 + 0x1C);
    func_02148adc(arg0 + 0x104, 3, 0xEC, &func_ov038_0222636c, &func_ov038_02225d68);
    func_02148adc(arg0 + 0x3C8, 3, 0x34, &func_ov038_022263b0, &func_ov038_02225b90);
    func_ov038_022263d8(arg0 + 0x464);
    M2C_FIELD(arg0, s32 *, 0x53C) = 0x55;
    func_020a2a3c(arg0 + 0x54C, 0, 0);
    func_020a2a3c(arg0 + 0x554, 0, 0);
    func_020a2a3c(arg0 + 0x55C, 0, 0);
    func_020a2a3c(arg0 + 0x564, 0, 0);
    func_ov038_022264fc(arg0 + 0x570);
    func_ov038_02226528(arg0 + 0x5A8);
    func_020aa740(arg0 + 0x5CC);
    func_020a14b8(arg0 + 0x5D8);
    func_020b8d1c(arg0 + 0x5E0);
    return arg0;
}
