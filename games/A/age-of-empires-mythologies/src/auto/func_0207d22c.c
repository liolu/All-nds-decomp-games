/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021457e8;
extern M2C_UNK data_021457f8;
extern M2C_UNK data_02145808;

M2C_UNK *func_0207d22c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x21C7FA:
            return &data_021457e8;
        case 0x41E690D:
            return &data_021457f8;
        case 0x245920:
            return &data_02145808;
        default:
            return NULL;
    }
}
