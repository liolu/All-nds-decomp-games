/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a6424();                            /* extern */
M2C_UNK func_020a654c();                      /* extern */
M2C_UNK func_020a6908();                      /* extern */
M2C_UNK func_020a6d68();                      /* extern */
M2C_UNK func_020a7fd4();                            /* extern */
extern void **data_020e2698;
extern M2C_UNK data_020e26b4;

void func_020a6628(void) {
    void *temp_r4;

    func_020a7fd4();
    temp_r4 = *data_020e2698;
    func_020a6d68(temp_r4);
    func_020a6908(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_020e26b4 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_020a654c(temp_r4 + 0x90);
    func_020a6424();
}
