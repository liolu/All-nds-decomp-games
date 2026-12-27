#include "m2c.h"

M2C_UNK func_0200a088(); /* extern */
extern M2C_UNK data_0206168c;

void func_0200ddac(void *arg0) {
    s8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s8 *, 0x6F4);
    if ((s32) temp_r2 < 0) {
        return;
    }
    func_0200a088(*((M2C_UNK *) ((s8 *) &data_0206168c + (temp_r2 * 8))), 5, 0, 1);
}
