#include "m2c.h"

M2C_UNK func_0203163c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0203169c(void *, s32, s32);            /* extern */
extern M2C_UNK data_0214b2b4;
extern M2C_UNK data_0214b2b8;

void func_02038298(void *arg0) {
    s32 temp_r2;

    func_0203163c(arg0, 9);
    func_0203169c(arg0, 4, 5);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xbabc) - 1;
    func_0203169c(arg0, *((M2C_UNK *) ((s8 *) &data_0214b2b4 + (temp_r2 * 8))),
                  *((M2C_UNK *) ((s8 *) &data_0214b2b8 + (temp_r2 * 8))));
    if ((s32) M2C_FIELD(arg0, s32 *, 0xbb34) < 2) {
        return;
    }
    func_0203169c(arg0, 6, 0x11);
    func_0203169c(arg0, 5, 0x12);
}
