/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
M2C_UNK func_021440f0();                      /* extern */
M2C_UNK func_021444ac();                      /* extern */
M2C_UNK func_02144a68();                      /* extern */
M2C_UNK func_021454c8();                            /* extern */
extern void **data_022c2070;
extern M2C_UNK data_022c208c;

void func_021441cc(void) {
    void *temp_r4;

    func_021454c8();
    temp_r4 = *data_022c2070;
    func_02144a68(temp_r4);
    func_021444ac(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_022c208c + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_021440f0(temp_r4 + 0x90);
    func_02143fc8();
}
