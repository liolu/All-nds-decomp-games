/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013a4();                  /* extern */
M2C_UNK func_02001498();              /* extern */
extern M2C_UNK data_027e0130;
extern M2C_UNK data_027e0154;

void func_02004948(s32 arg0) {
    if (func_020013a4(&data_027e0154, arg0) != 0) {
        func_02001498(&data_027e0154, arg0);
        return;
    }
    func_02001498(&data_027e0130, arg0);
}
