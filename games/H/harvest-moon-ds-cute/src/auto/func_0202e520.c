#include "m2c.h"

M2C_UNK func_02028a5c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02028abc(void *, s32, s32);            /* extern */
extern M2C_UNK data_0213ea18;
extern M2C_UNK data_0213ea1c;

void func_0202e520(void *arg0) {
    s32 temp_r2;

    func_02028a5c(arg0, 9);
    func_02028abc(arg0, 4, 5);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xbd90) - 1;
    func_02028abc(arg0, *((M2C_UNK *) ((s8 *) &data_0213ea18 + (temp_r2 * 8))),
                  *((M2C_UNK *) ((s8 *) &data_0213ea1c + (temp_r2 * 8))));
    if ((s32) M2C_FIELD(arg0, s32 *, 0xbe08) < 2) {
        return;
    }
    func_02028abc(arg0, 6, 0x11);
    func_02028abc(arg0, 5, 0x12);
}
