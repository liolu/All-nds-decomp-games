/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02000f50();                       /* extern */
s32 func_0203f628();                                /* extern */
extern M2C_UNK data_02116cb4;

s32 func_02047c04(void *arg0) {
    s8 temp_r4;

    if (func_02000f50(&data_02116cb4) == 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s8 *, 0);
    func_02000f50(&data_02116cb4);
    if (temp_r4 != func_0203f628()) {
        return 0;
    }
    if ((temp_r4 != -1) && (M2C_FIELD(arg0, s8 *, 1) != -1) && (M2C_FIELD(arg0, s16 *, 2) != -1)) {
        return 1;
    }
    return 0;
}
