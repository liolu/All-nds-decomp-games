/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021859f0;
extern M2C_UNK data_02185a38;
extern M2C_UNK data_02185a50;
extern M2C_UNK data_02185a68;
extern M2C_UNK data_02185a80;
extern M2C_UNK data_02185a98;
extern M2C_UNK data_02185ab0;
extern M2C_UNK data_02185ac8;
extern M2C_UNK data_02185ae0;
extern M2C_UNK data_02185af8;

M2C_UNK *func_02049e9c(u32 arg0, s32 arg1) {
    switch (arg0) {
        case 2:
            return &data_02185a50;
        case 5:
            return &data_02185ae0;
        case 4:
            return &data_02185ab0;
        case 7:
            return &data_02185ac8;
        case 3:
            if (arg1 == 1) {
                return &data_02185af8;
            }
            return &data_02185a80;
        case 6:
            if (arg1 == 1) {
                return &data_02185a68;
            }
            return &data_02185a98;
        case 8:
            return &data_02185a38;
        default:
            return &data_021859f0;
    }
}
