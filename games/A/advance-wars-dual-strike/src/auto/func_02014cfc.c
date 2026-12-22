/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff9bd0();                       /* extern */
s32 func_02017448();                       /* extern */
s32 func_0201b0c4();                       /* extern */
s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02174fec;
extern M2C_UNK data_02174ffc;
extern M2C_UNK data_021844b8;
extern M2C_UNK data_02184538;
extern M2C_UNK data_021852b4;
extern M2C_UNK data_ov005_023793e4;
extern M2C_UNK func_020d5e4c;

s32 func_02014cfc(void) {
    if (func_02023d00(&data_02174ffc) != 0) {
        return 1;
    }
    if (func_02023d00(&data_02174fec) != 0) {
        return 0;
    }
    if (func_0201b0c4(&data_021844b8) != -1) {
        return 0;
    }
    if (func_0201b0c4(&data_02184538) != -1) {
        return 0;
    }
    if (func_0201b0c4(&data_021852b4) != -1) {
        return 0;
    }
    if (func_02017448(&data_ov005_023793e4) != -1) {
        return 0;
    }
    if (func_01ff9bd0(&func_020d5e4c) != 0) {
        return 1;
    }
    return 0;
}
