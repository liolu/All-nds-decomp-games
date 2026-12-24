/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a28();                         /* extern */
M2C_UNK func_020b8d1c();                         /* extern */
M2C_UNK func_ov107_02221760();                   /* extern */
M2C_UNK func_ov107_0222aed4();                   /* extern */

void *func_ov107_0222ae6c(void *arg0) {
    func_ov107_0222aed4();
    func_ov107_0222aed4(arg0 + 0x48);
    func_020a2a28(arg0 + 0x90);
    func_ov107_02221760(arg0 + 0x9C);
    func_020b8d1c(arg0 + 0xA4);
    M2C_FIELD(arg0, s8 *, 0x98)  = 1;
    M2C_FIELD(arg0, s8 *, 0xB0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xB8)  = 1;
    M2C_FIELD(arg0, s8 *, 0xB9)  = 1;
    M2C_FIELD(arg0, s32 *, 0xC4) = 3;
    M2C_FIELD(arg0, s8 *, 0x99)  = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0x64;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0xB4;
    return arg0;
}
