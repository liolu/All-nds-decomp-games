/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0203d4a4;
extern M2C_UNK data_0203d560;
extern M2C_UNK data_0203d58c;
extern M2C_UNK data_0203d6a0;

M2C_UNK *func_ov001_0212dc0c(s32 arg0, s32 *arg1) {
    if ((arg0 >= 0x1F2) && (arg0 <= 0x220)) {
        *arg1 = arg0 - 0x1F2;
        return &data_0203d4a4;
    }
    if ((arg0 >= 0x222) && (arg0 <= 0x22C)) {
        *arg1 = arg0 - 0x222;
        return &data_0203d560;
    }
    if ((arg0 >= 0x2C9) && (arg0 <= 0x30D)) {
        *arg1 = arg0 - 0x2C9;
        return &data_0203d58c;
    }
    if ((arg0 >= 0x269) && (arg0 <= 0x2BD)) {
        *arg1 = arg0 - 0x269;
        return &data_0203d6a0;
    }
    return NULL;
}
