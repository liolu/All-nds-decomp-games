/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213be50;
extern M2C_UNK data_0213be58;
extern M2C_UNK data_0213be64;
extern M2C_UNK data_0213be7c;
extern M2C_UNK data_0213be94;
extern M2C_UNK data_0213beb4;

M2C_UNK *func_02025f98(u32 *arg0) {
    u32 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {
        case 0:
            return &data_0213be58;
        case 1:
            return &data_0213be94;
        case 2:
            return &data_0213be64;
        case 3:
            return &data_0213be50;
        case 5:
            return &data_0213be7c;
        case 4:
            return &data_0213beb4;
        default:
            return NULL;
    }
}
