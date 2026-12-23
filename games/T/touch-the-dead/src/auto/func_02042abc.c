/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02000ffc();                                /* extern */
M2C_UNK func_02042b10(); /* extern */

void func_02042abc(void *arg0) {
    if (func_02000ffc() != 0) {
        func_02042b10(arg0, M2C_FIELD(arg0, s32 *, 0x174), M2C_FIELD(arg0, s32 *, 0x178), 0x9C, 0x96, 0x100, 0xC0);
        return;
    }
    func_02042b10(arg0, M2C_FIELD(arg0, s32 *, 0x174), M2C_FIELD(arg0, s32 *, 0x178), 0, 0x96, 0x64, 0xC0);
}
