#include "m2c.h"

M2C_UNK func_0200a088(); /* extern */
extern M2C_UNK data_0206168c;

void func_0200dd4c(void *arg0) {
    s32 temp_r4;
    s8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s8 *, 0x6F4);
    if ((s32) temp_r2 < 0) {
        return;
    }
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_0206168c + (temp_r2 * 8)));
    func_0200a088(temp_r4, 2, 0, 1);
    func_0200a088(temp_r4, 3, 0, 1);
    func_0200a088(temp_r4, 4, 0, 1);
}
