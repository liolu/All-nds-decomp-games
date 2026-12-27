#include "m2c.h"

M2C_UNK func_02030804(void *, M2C_UNK);             /* extern */
M2C_UNK func_02030864(void *, s32, s32);            /* extern */
extern M2C_UNK data_02155dd8;
extern M2C_UNK data_02155ddc;

void func_02037474(void *arg0) {
    s32 temp_r2;

    func_02030804(arg0, 9);
    func_02030864(arg0, 4, 5);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xbabc) - 1;
    func_02030864(arg0, *((M2C_UNK *) ((s8 *) &data_02155dd8 + (temp_r2 * 8))),
                  *((M2C_UNK *) ((s8 *) &data_02155ddc + (temp_r2 * 8))));
    if ((s32) M2C_FIELD(arg0, s32 *, 0xbb34) < 2) {
        return;
    }
    func_02030864(arg0, 6, 0x11);
    func_02030864(arg0, 5, 0x12);
}
