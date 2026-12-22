/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205f2bc();                            /* extern */
M2C_UNK func_0205f3fc();                      /* extern */
M2C_UNK func_0205f7d0();                      /* extern */
M2C_UNK func_0205fe34();                      /* extern */
M2C_UNK func_02061288();                            /* extern */
M2C_UNK func_02061304();                            /* extern */
extern void **data_0219a8b4;
extern M2C_UNK data_0219a8d4;

void func_0205f4ec(void) {
    void *temp_r4;

    func_02061288();
    temp_r4 = *data_0219a8b4;
    func_0205fe34(temp_r4);
    func_0205f7d0(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_0219a8d4 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_0205f3fc(temp_r4 + 0x90);
    func_0205f2bc();
    func_02061304();
}
