/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02058920();     /* extern */
M2C_UNK func_02058f34();                            /* extern */
extern M2C_UNK *data_020aabbc;
extern M2C_UNK func_02058740;

void func_02058a64(s32 arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4       = data_020aabbc;
    data_020aabbc = &func_02058740;
    func_02058f34();
    data_020aabbc = temp_r4;
    func_02058920(0xE, 0, 0, arg0, arg1);
}
