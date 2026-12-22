/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207b444();                            /* extern */
M2C_UNK func_0207b56c();                      /* extern */
M2C_UNK func_0207b978();                      /* extern */
M2C_UNK func_0207bf34();                      /* extern */
M2C_UNK func_0207ce50();                            /* extern */
extern void **data_0226d7bc;
extern M2C_UNK data_0226d7d8;

void func_0207b698(void) {
    void *temp_r4;

    func_0207ce50();
    temp_r4 = *data_0226d7bc;
    func_0207bf34(temp_r4);
    func_0207b978(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_0226d7d8 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_0207b56c(temp_r4 + 0x90);
    func_0207b444();
}
