/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0203d7f4;
extern M2C_UNK data_0203d823;
extern M2C_UNK data_0203d868;

M2C_UNK *func_ov001_0212dccc(s32 arg0, s32 *arg1) {
    if ((arg0 >= 0x1F2) && (arg0 <= 0x220)) {
        *arg1 = arg0 - 0x1F2;
        return &data_0203d7f4;
    }
    if ((arg0 >= 0x222) && (arg0 <= 0x22C)) {
        *arg1 = arg0 - 0x222;
        return NULL;
    }
    if ((arg0 >= 0x2C9) && (arg0 <= 0x30D)) {
        *arg1 = arg0 - 0x2C9;
        return &data_0203d823;
    }
    if ((arg0 >= 0x269) && (arg0 <= 0x2BD)) {
        *arg1 = arg0 - 0x269;
        return &data_0203d868;
    }
    return NULL;
}
