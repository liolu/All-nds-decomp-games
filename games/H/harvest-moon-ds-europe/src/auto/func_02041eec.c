#include "m2c.h"

M2C_UNK func_0203163c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0203169c(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_02041eec(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xbae0) = 1;
    M2C_FIELD(arg0, s8 *, 0xbb10) = 1;
    M2C_FIELD(arg0, s8 *, 0xbb40) = 1;
    M2C_FIELD(arg0, s8 *, 0xbb70) = 1;
    func_0203163c(arg0, 0xF);
    func_0203169c(arg0, 1, 5);
    func_0203169c(arg0, 0, 0x1C);
}
