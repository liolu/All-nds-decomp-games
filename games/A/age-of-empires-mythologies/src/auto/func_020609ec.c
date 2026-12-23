/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc838();               /* extern */
M2C_UNK func_020cc884();                     /* extern */

void func_020609ec(void *arg0, s32 arg1) {
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 4), 7);
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0xD));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0xE));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0xF));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x10));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x11));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x12));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x13));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x14));
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 8), 2);
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x15));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x16));
}
