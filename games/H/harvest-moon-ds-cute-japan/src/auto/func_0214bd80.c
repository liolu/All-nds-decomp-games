/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214bb7c();                            /* extern */
M2C_UNK func_0214bca4();                      /* extern */
M2C_UNK func_0214c060();                      /* extern */
M2C_UNK func_0214c61c();                      /* extern */
M2C_UNK func_0214cf60();                            /* extern */
extern void **data_022ed290;
extern M2C_UNK data_022ed2ac;

void func_0214bd80(void) {
    void *temp_r4;

    func_0214cf60();
    temp_r4 = *data_022ed290;
    func_0214c61c(temp_r4);
    func_0214c060(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_022ed2ac + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_0214bca4(temp_r4 + 0x90);
    func_0214bb7c();
}
