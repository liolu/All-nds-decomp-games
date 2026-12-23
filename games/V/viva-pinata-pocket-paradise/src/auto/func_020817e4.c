/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020852c8();                    /* extern */
extern M2C_UNK data_020ce288;

void func_020817e4(s32 arg0, s32 arg1) {
    func_020852c8(*((M2C_UNK *) ((s8 *) &data_020ce288 + (0xC * arg0))), arg1 >> 1);
}
