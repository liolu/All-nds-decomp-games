/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020195a8();          /* extern */
extern s32 data_0215e02c;
extern M2C_UNK data_0215e030;

M2C_UNK *func_0201966c(void) {
    if (!(data_0215e02c & 1)) {
        func_020195a8(&data_0215e030, 3);
        data_0215e02c |= 1;
    }
    return &data_0215e030;
}
