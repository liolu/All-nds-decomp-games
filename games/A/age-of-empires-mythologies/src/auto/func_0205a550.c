/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
M2C_UNK func_0205a658();                 /* extern */
M2C_UNK func_0205a694();                 /* extern */
M2C_UNK func_0205a6d0();                 /* extern */
M2C_UNK func_0205a70c();                 /* extern */
M2C_UNK func_020cc838();               /* extern */
M2C_UNK func_020cc884();                     /* extern */

void func_0205a550(void *arg0, s32 arg1) {
    func_0205a70c(arg1, arg0 + 4);
    func_0205a6d0(arg1, arg0 + 0xC);
    func_0205a6d0(arg1, arg0 + 0x10);
    func_0205a6d0(arg1, arg0 + 0x14);
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x18));
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0x1C), func_02017714(5));
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0x20), func_02017714(5));
    func_0205a6d0(arg1, arg0 + 0x28);
    func_0205a694(arg1, arg0 + 0x2C);
    func_0205a694(arg1, arg0 + 0x30);
    func_0205a694(arg1, arg0 + 0x34);
    func_0205a694(arg1, arg0 + 0x44);
    func_0205a694(arg1, arg0 + 0x48);
    func_0205a694(arg1, arg0 + 0x4C);
    func_0205a658(arg1, arg0 + 0x50);
    func_0205a658(arg1, arg0 + 0x54);
    func_0205a658(arg1, arg0 + 0x58);
    func_0205a658(arg1, arg0 + 0x5C);
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0x60), func_02017714(5));
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0x64), func_02017714(5));
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0x68), func_02017714(5));
    func_0205a70c(arg1, arg0 + 0x74);
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0x19));
}
