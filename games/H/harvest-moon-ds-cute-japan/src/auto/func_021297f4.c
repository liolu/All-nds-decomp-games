/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200497c();                      /* extern */
M2C_UNK func_0209e478();                      /* extern */
M2C_UNK func_020c8c98();                      /* extern */
M2C_UNK func_020ca6e0();                            /* extern */
M2C_UNK func_020ca754();                     /* extern */
M2C_UNK func_020e1f6c();                      /* extern */
M2C_UNK func_020f062c();                      /* extern */
M2C_UNK func_020ffff8();                      /* extern */
M2C_UNK func_0210dacc();                      /* extern */
M2C_UNK func_0212548c();                      /* extern */
M2C_UNK func_021331c0();                      /* extern */
M2C_UNK func_02136f7c();                      /* extern */
M2C_UNK func_02137bbc();                   /* extern */
M2C_UNK func_0213eed8();                      /* extern */
M2C_UNK func_0215d7c8(); /* extern */
extern M2C_UNK data_021899dc;
extern M2C_UNK data_02197c88;
extern M2C_UNK data_02197cb0;
extern M2C_UNK data_02197d1c;
extern M2C_UNK data_022eb024;
extern M2C_UNK func_021297e4;

void *func_021297f4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02197c88;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02197cb0;
    func_020ca754(0);
    func_020ca6e0();
    func_020ca6e0();
    func_02137bbc(&data_022eb024);
    M2C_FIELD(arg0, M2C_UNK **, 0x36AC) = &data_02197d1c;
    func_0215d7c8(arg0 + 0x36B0, 0xA, 0x20, &func_021297e4);
    func_0209e478(arg0 + 0x36A4);
    func_0200497c(arg0 + 0x366C);
    func_020f062c(arg0 + 0x3660);
    func_021331c0(arg0 + 0x35E0);
    func_02136f7c(arg0 + 0x35D8);
    func_020e1f6c(arg0 + 0x35B4);
    func_0210dacc(arg0 + 0x30C8);
    func_0212548c(arg0 + 0x2948);
    func_020ffff8(arg0 + 0x398);
    func_0213eed8(arg0 + 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021899dc;
    func_020c8c98(arg0);
    return arg0;
}
