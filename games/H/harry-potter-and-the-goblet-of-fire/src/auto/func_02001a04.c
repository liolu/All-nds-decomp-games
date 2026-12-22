/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020018c4();                            /* extern */
M2C_UNK func_0200197c();                      /* extern */
M2C_UNK func_02001bf8();                      /* extern */
M2C_UNK func_020020a0();                      /* extern */
M2C_UNK func_02002bec();                            /* extern */
M2C_UNK func_02002c68();                            /* extern */
extern void **data_020e8d08;
extern M2C_UNK data_020e8d28;

void func_02001a04(void) {
    void *temp_r4;

    func_02002bec();
    temp_r4 = *data_020e8d08;
    func_020020a0(temp_r4);
    func_02001bf8(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_020e8d28 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_0200197c(temp_r4 + 0x90);
    func_020018c4();
    func_02002c68();
}
