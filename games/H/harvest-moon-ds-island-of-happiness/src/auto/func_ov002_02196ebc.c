#include "m2c.h"

s32 func_02031e04();              /* extern */
extern M2C_UNK data_ov002_021a6cc8;
extern M2C_UNK data_ov002_021a6cd0;
extern M2C_UNK data_ov002_021a6cd8;

s32 func_ov002_02196ebc(s32 arg0, M2C_UNK arg1) {
    if ((func_02031e04(arg1, &data_ov002_021a6cd8) == 0) && (func_02031e04(arg1, &data_ov002_021a6cd0) == 0) &&
        (func_02031e04(arg1, &data_ov002_021a6cc8) == 0)) {
        return 0;
    }
    return 1;
}
