/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02022170();                            /* extern */
extern s32 data_020e06ec;

void func_02068124(void) {
    func_02017d34();
    func_02015f40(0, 1, 1);
    if (data_020e06ec != 0) {
        func_02022170();
        data_020e06ec = 0;
    }
}
