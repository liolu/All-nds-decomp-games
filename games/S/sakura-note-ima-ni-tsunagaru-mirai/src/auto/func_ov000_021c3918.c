#include "m2c.h"

void func_02058634();
s32 func_0206f578();
M2C_UNK func_0206f4d0();                            /* extern */

void func_ov000_021c3918(s32 arg0, s32 arg1) {
    func_02058634(arg0, arg0 + 0x97C, 1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x974) != 0) {
        func_0206f4d0();
    }
    M2C_FIELD(arg0, s32 *, 0x974) = func_0206f578(arg1, 0x80180, 0, 0xAC);
}
