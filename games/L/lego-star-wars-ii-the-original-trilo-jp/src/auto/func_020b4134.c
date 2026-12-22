/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020b8888();                            /* extern */
extern void *data_0210e030;
extern M2C_UNK data_0210e03c;

void func_020b4134(s32 arg0) {
    void *temp_r1;

    temp_r1 = *((M2C_UNK *) ((s8 *) &data_0210e03c + (arg0 * 4)));
    if (temp_r1 == NULL) {
        return;
    }
    data_0210e030 = temp_r1;
    if (M2C_FIELD(temp_r1, u8 *, 0x25) != 1) {
        return;
    }
    func_020b8888();
    M2C_FIELD(data_0210e030, s8 *, 0x25) = 2;
}
