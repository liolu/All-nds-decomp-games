/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021420e0();                            /* extern */
M2C_UNK func_02142220();                      /* extern */
M2C_UNK func_021425e0();                      /* extern */
M2C_UNK func_02142b90();                      /* extern */
M2C_UNK func_021435e4();                            /* extern */
M2C_UNK func_02143660();                            /* extern */
extern void **data_022c0534;
extern M2C_UNK data_022c0554;

void func_021422fc(void) {
    void *temp_r4;

    func_021435e4();
    temp_r4 = *data_022c0534;
    func_02142b90(temp_r4);
    func_021425e0(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_022c0554 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_02142220(temp_r4 + 0x90);
    func_021420e0();
    func_02143660();
}
