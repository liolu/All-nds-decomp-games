/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e2f18();                             /* extern */
M2C_UNK func_0215fed4();                    /* extern */
extern s32 data_021b3800;

void func_020f70fc(void) {
    func_0215fed4(0x19 * func_020e2f18(data_021b3800 + 0x12), 0x1C);
}
