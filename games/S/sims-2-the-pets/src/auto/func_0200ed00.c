/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203f00c();     /* extern */
extern M2C_UNK data_0211d4a8;

void func_0200ed00(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x458);
    if (temp_r1 != 0) {
        func_0203f00c(&data_0211d4a8, temp_r1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x458) = 0;
}
