#include "m2c.h"

M2C_UNK func_0201cdf8(); /* extern */
M2C_UNK func_0208e240(); /* extern */
extern s32 data_02115204;
extern s32 data_02115210;
extern M2C_UNK data_0216bd34;

M2C_UNK *func_020baa00(s32 arg0) {
    if (arg0 == 0) {
        return data_02115210 + 0x48;
    }
    if ((u32) (arg0 - 0xD) <= 1U) {
        return data_02115210 + 0x9B1C;
    }
    func_0201cdf8(&data_0216bd34, 0, 0xD);
    func_0208e240(data_02115204, 0x7F, arg0 + 0x106, &data_0216bd34, 0xD);
    return &data_0216bd34;
}
