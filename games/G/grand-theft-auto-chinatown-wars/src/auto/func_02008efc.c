/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ba14();              /* extern */
M2C_UNK func_0200baf4();                    /* extern */
extern M2C_UNK data_0215a018;
extern M2C_UNK data_0215a030;

void func_02008efc(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_0200ba14(arg0 + 0x24, &data_0215a018);
        func_0200baf4(arg0 + 0x24, 0);
        return;
    }
    func_0200ba14(arg0 + 0x44C, &data_0215a030);
    func_0200baf4(arg0 + 0x44C, 0);
}
