/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f1ac();         /* extern */
M2C_UNK func_0201f1bc();                   /* extern */
extern M2C_UNK data_027e028c;

void func_020bf180(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        func_0201f1ac(&data_027e028c, arg2, arg3);
        return;
    }
    func_0201f1bc(&data_027e028c);
}
