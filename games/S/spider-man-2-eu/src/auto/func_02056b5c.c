/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02056958();                            /* extern */
M2C_UNK func_02056a80();                      /* extern */
M2C_UNK func_02056e3c();                      /* extern */
M2C_UNK func_020571c0();                      /* extern */
M2C_UNK func_020578a4();                            /* extern */
extern void **data_02163e5c;
extern M2C_UNK data_02163e78;

void func_02056b5c(void) {
    void *temp_r4;

    func_020578a4();
    temp_r4 = *data_02163e5c;
    func_020571c0(temp_r4);
    func_02056e3c(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_02163e78 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_02056a80(temp_r4 + 0x90);
    func_02056958();
}
