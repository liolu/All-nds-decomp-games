#include "m2c.h"

s32 func_02022094();              /* extern */
extern M2C_UNK data_ov002_021d82a8;
extern M2C_UNK data_ov002_021d82b0;
extern M2C_UNK data_ov002_021d82b8;

s32 func_ov002_021864ac(s32 arg0, M2C_UNK arg1) {
    if ((func_02022094(arg1, &data_ov002_021d82b8) == 0) && (func_02022094(arg1, &data_ov002_021d82b0) == 0) &&
        (func_02022094(arg1, &data_ov002_021d82a8) == 0)) {
        return 0;
    }
    return 1;
}
