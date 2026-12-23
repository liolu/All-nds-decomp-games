/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b7070;
extern M2C_UNK data_020b70e8;
extern M2C_UNK data_020b7160;
extern M2C_UNK data_020b78dc;
extern M2C_UNK data_020b7954;
extern M2C_UNK data_020b79cc;
extern M2C_UNK data_020b7a44;
extern M2C_UNK data_020b7abc;

M2C_UNK *func_0206b7b0(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 - 0x19;
    switch (temp_r0) {
        case 0:
            return &data_020b79cc;
        case 1:
            return &data_020b7a44;
        case 2:
            return &data_020b70e8;
        case 3:
            return &data_020b7160;
        case 4:
            return &data_020b7abc;
        case 5:
            return &data_020b7070;
        case 6:
            return &data_020b78dc;
        case 7:
            return &data_020b7954;
        default:
            return NULL;
    }
}
