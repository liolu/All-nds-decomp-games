/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201aff0(); /* extern */
M2C_UNK func_0201dfb0();                         /* extern */
M2C_UNK func_020271a0();                      /* extern */
M2C_UNK func_0202d4f8();                      /* extern */
M2C_UNK func_0202d764();                      /* extern */
M2C_UNK func_02038dac();                      /* extern */
extern M2C_UNK data_0207d014;
extern M2C_UNK data_0207d034;
extern M2C_UNK data_0207e048;
extern M2C_UNK func_02037fa0;
extern M2C_UNK func_02038004;

void *func_020380bc(void *arg0) {
    func_0201aff0(arg0 + 0x1BC, 6, 0x14, &func_02038004);
    func_0201aff0(arg0 + 0x138, 6, 0x14, &func_02037fa0);
    func_0201dfb0(arg0 + 0x11C);
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &data_0207d034;
    func_0202d4f8(arg0 + 0x58);
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &data_0207e048;
    func_02038dac(arg0 + 0x48);
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0207d014;
    func_0202d764(arg0 + 0x38);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0207d034;
    func_0202d4f8(arg0 + 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0207e048;
    func_02038dac(arg0 + 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0207d014;
    func_0202d764(arg0 + 4);
    func_020271a0(arg0);
    return arg0;
}
