/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20dc();                    /* extern */
M2C_UNK func_020abcb8();                   /* extern */
M2C_UNK func_020ad4ec();              /* extern */
M2C_UNK func_020adb38();              /* extern */
M2C_UNK func_020aeeb8();              /* extern */
M2C_UNK func_020aeedc();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b44e8();              /* extern */
M2C_UNK func_020c0564();              /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov097_02228990(void *arg0, s32 arg1) {
    func_020af454();
    func_020c0564(&data_021ebfe9, 1);
    func_020abcb8(&data_021ec67c);
    func_020ad4ec(&data_021ec67c, arg1);
    func_020adb38(&data_021ec67c, 0);
    func_020aeeb8(&data_021ec67c, 1);
    func_020aeedc(&data_021ec67c, 1);
    func_020b44e8(&data_021ebfe8, 0);
    func_020a20dc(func_020a1988(0), 1);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}
