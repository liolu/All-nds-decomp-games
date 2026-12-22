/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002524();                            /* extern */
M2C_UNK func_0200255c();                            /* extern */
M2C_UNK func_02002690();                            /* extern */
M2C_UNK func_02002710();                      /* extern */
M2C_UNK func_02002c74();                      /* extern */
M2C_UNK func_02002d54();                 /* extern */
M2C_UNK func_020031c8();                      /* extern */
M2C_UNK func_02004a24();                            /* extern */
extern void **data_020922d8;

void func_020027e4(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_020922d8;
    func_0200255c();
    func_020031c8(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02002d54(temp_r0, temp_r4);
    }
    func_02002c74(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02002710(temp_r4 + 0x9C);
    func_02002524();
    func_02002690();
    func_02004a24();
}
