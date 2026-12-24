/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209f550();                            /* extern */
M2C_UNK func_020db274();                    /* extern */
M2C_UNK func_ov007_02221d54();              /* extern */
extern M2C_UNK data_027e06f8;

void func_ov007_02221da0(s32 arg0, s32 arg1) {
    func_0209f550();
    func_020db274(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4))) + 0x298, 0);
    func_ov007_02221d54(arg0, arg1);
}
