/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02110c50();                            /* extern */
M2C_UNK func_02110d90();                      /* extern */
M2C_UNK func_02111150();                      /* extern */
M2C_UNK func_02111748();                      /* extern */
M2C_UNK func_0211237c();                            /* extern */
M2C_UNK func_021123f8();                            /* extern */
extern void **data_022d7f64;
extern M2C_UNK data_022d7f84;

void func_02110e6c(void) {
    void *temp_r4;

    func_0211237c();
    temp_r4 = *data_022d7f64;
    func_02111748(temp_r4);
    func_02111150(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_022d7f84 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_02110d90(temp_r4 + 0x90);
    func_02110c50();
    func_021123f8();
}
