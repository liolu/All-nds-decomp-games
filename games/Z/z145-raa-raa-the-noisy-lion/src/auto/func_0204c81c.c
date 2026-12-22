/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cff0();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                      /* extern */
M2C_UNK func_02021c60();                      /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
M2C_UNK func_0204c328();                      /* extern */
extern M2C_UNK data_02075100;
extern M2C_UNK data_020751a0;
extern M2C_UNK data_020751b8;
extern M2C_UNK data_020751d0;
extern M2C_UNK data_020751f8;
extern M2C_UNK data_02075204;

void *func_0204c81c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02075100;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020751a0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020751b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020751d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_020751f8;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02075204;
    func_020216a8(arg0 + 0x8C);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    func_020216a8(arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    func_02021c60(arg0 + 0xD4);
    func_0201cff0(arg0 + 0xC8);
    func_0201cff0(arg0 + 0xB8);
    func_0201cff0(arg0 + 0xAC);
    func_0204c328(arg0 + 0xA0);
    func_0201cff0(arg0 + 0x94);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
