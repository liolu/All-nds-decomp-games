#include "m2c.h"

M2C_UNK func_020c4120();       /* extern */
extern s32 data_0226e388;
extern s32 data_0226e674;
extern s32 data_0226e69c;

void func_02083dbc(void) {
    s32 sp0;

    func_020c4120(&data_0226e69c, &sp0, 4);
    func_020c4120(&data_0226e388, &data_0226e674, 0x34);
    func_020c4120(&sp0, &data_0226e69c, 4);
    data_0226e674 = 5;
}
