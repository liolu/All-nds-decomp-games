/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200d2ac();                /* extern */
M2C_UNK func_020699a4();              /* extern */
extern M2C_UNK data_020bc204;

void func_0200cf48(void *arg0, s32 arg1) {
    func_020699a4(arg0 + 0x34, &data_020bc204);
    if (func_0200d2ac(arg0, arg1, M2C_FIELD(arg0, s32 *, 0xB0)) != 0) {
        M2C_FIELD(arg0, s8 *, 0xA) = 1;
        return;
    }
    func_0200d2ac(arg0, arg1, M2C_FIELD(arg0, s32 *, 0xB4));
}
