/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc838();               /* extern */
M2C_UNK func_020cc884();                     /* extern */
M2C_UNK func_020cc904();                 /* extern */

void func_02068f40(void *arg0, s32 arg1) {
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 8), 3);
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0xC), 3);
    func_020cc904(arg1, arg0 + 0x10);
    func_020cc904(arg1, arg0 + 0x18);
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x20));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x21));
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0x2C), 3);
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0x30), 3);
}
