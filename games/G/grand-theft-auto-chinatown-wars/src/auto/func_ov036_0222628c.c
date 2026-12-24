/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov036_02226370();                /* extern */
M2C_UNK func_ov036_022264b4();                /* extern */
M2C_UNK func_ov036_022265d8();                /* extern */
M2C_UNK func_ov036_02226604();                /* extern */
extern M2C_UNK data_ov036_02227d38;
extern M2C_UNK func_ov036_02225c6c;
extern M2C_UNK func_ov036_02225e44;
extern M2C_UNK func_ov036_02226448;
extern M2C_UNK func_ov036_0222648c;

void *func_ov036_0222628c(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov036_02227d38;
    func_ov036_02226370(arg0 + 0x1C);
    func_02148adc(arg0 + 0x104, 3, 0xEC, &func_ov036_02226448, &func_ov036_02225e44);
    func_02148adc(arg0 + 0x3C8, 3, 0x34, &func_ov036_0222648c, &func_ov036_02225c6c);
    func_ov036_022264b4(arg0 + 0x464);
    M2C_FIELD(arg0, s32 *, 0x53C) = 0x55;
    func_020a2a3c(arg0 + 0x54C, 0, 0);
    func_020a2a3c(arg0 + 0x554, 0, 0);
    func_020a2a3c(arg0 + 0x55C, 0, 0);
    func_020a2a3c(arg0 + 0x564, 0, 0);
    func_ov036_022265d8(arg0 + 0x570);
    func_ov036_02226604(arg0 + 0x5A8);
    func_020aa740(arg0 + 0x5CC);
    func_020a14b8(arg0 + 0x5D8);
    func_020b8d1c(arg0 + 0x5E0);
    return arg0;
}
