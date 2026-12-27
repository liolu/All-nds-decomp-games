#include "m2c.h"

M2C_UNK func_02030804(void *, M2C_UNK);             /* extern */
M2C_UNK func_02030864(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_02040e9c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xbae0) = 1;
    M2C_FIELD(arg0, s8 *, 0xbb10) = 1;
    M2C_FIELD(arg0, s8 *, 0xbb40) = 1;
    M2C_FIELD(arg0, s8 *, 0xbb70) = 1;
    func_02030804(arg0, 0xF);
    func_02030864(arg0, 1, 5);
    func_02030864(arg0, 0, 0x1C);
}
