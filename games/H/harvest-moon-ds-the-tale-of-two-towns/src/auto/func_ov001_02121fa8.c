/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0215da0c;
extern M2C_UNK data_ov001_0215da24;
extern M2C_UNK data_ov001_0215da48;
extern M2C_UNK data_ov001_0215da6c;
extern M2C_UNK data_ov001_0215da9c;
extern M2C_UNK data_ov001_0215dacc;
extern M2C_UNK data_ov001_0215db44;
extern M2C_UNK data_ov001_0215dba4;

s32 func_ov001_02121fa8(M2C_UNK **arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x9:
            *arg0 = &data_ov001_0215dba4;
            return 0xE;
        case 0x32:
            *arg0 = &data_ov001_0215db44;
            return 8;
        case 0x37:
            *arg0 = &data_ov001_0215da24;
            return 3;
        case 0x38:
            *arg0 = &data_ov001_0215da6c;
            return 4;
        case 0x36:
            *arg0 = &data_ov001_0215da0c;
            return 2;
        case 0x3:
            *arg0 = &data_ov001_0215da9c;
            return 4;
        case 0x23:
            *arg0 = &data_ov001_0215da48;
            return 3;
        case 0x24:
            *arg0 = &data_ov001_0215dacc;
            return 4;
        default:
            return 0;
    }
}
