/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0211069c;
extern M2C_UNK data_021106a4;

M2C_UNK *func_0205c6ac(u32 *arg0) {
    u32 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {
        case 5:
            return &data_0211069c;
        case 6:
            return &data_0211069c;
        case 7:
            return &data_021106a4;
        case 8:
            return &data_021106a4;
        case 9:
            return &data_0211069c;
        case 10:
            return &data_0211069c;
        default:
            return NULL;
    }
}
