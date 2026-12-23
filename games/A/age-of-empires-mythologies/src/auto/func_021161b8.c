/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114ec0();                         /* extern */
s32 func_0211623c();                                /* extern */
M2C_UNK func_021166c4();              /* extern */
s32 func_02116710();                        /* extern */
extern M2C_UNK func_021161a0;

void func_021161b8(void) {
    func_021166c4(7, &func_021161a0);
    if ((func_0211623c() != 0) && (func_02116710(7, 1) == 0)) {
        do {
            func_02114ec0(0x64);
        } while (func_02116710(7, 1) == 0);
    }
}
