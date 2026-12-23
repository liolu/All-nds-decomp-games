/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02189eec;
extern M2C_UNK data_02189f4c;
extern M2C_UNK data_02189f64;
extern M2C_UNK data_02189f7c;
extern M2C_UNK data_02189f94;
extern M2C_UNK data_02189fac;
extern M2C_UNK data_02189fc4;
extern M2C_UNK data_02189fdc;
extern M2C_UNK data_02189ff4;
extern M2C_UNK data_0218a00c;

M2C_UNK *func_02077b14(u32 arg0, s32 arg1) {
    switch (arg0) {
        case 2:
            return &data_02189f64;
        case 5:
            return &data_02189ff4;
        case 4:
            return &data_02189fc4;
        case 7:
            return &data_02189fdc;
        case 3:
            if (arg1 == 1) {
                return &data_0218a00c;
            }
            return &data_02189f94;
        case 6:
            if (arg1 == 1) {
                return &data_02189f7c;
            }
            return &data_02189fac;
        case 8:
            return &data_02189f4c;
        default:
            return &data_02189eec;
    }
}
