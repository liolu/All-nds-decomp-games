/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012af4();         /* extern */
M2C_UNK func_02033a50();                            /* extern */
M2C_UNK func_020369dc();                    /* extern */
extern M2C_UNK data_021818e4;

void func_020369f8(s32 arg0, s32 arg1, s32 arg2) {
    func_02033a50();
    func_020369dc(arg0, arg2);
    if (arg1 != 0) {
        func_02012af4(&data_021818e4, arg2, 0);
    }
}
