/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov062_02222b18();                   /* extern */
M2C_UNK func_ov062_02225170();                   /* extern */
M2C_UNK func_ov062_022251a0();              /* extern */
M2C_UNK func_ov062_0222531c();                   /* extern */
M2C_UNK func_ov062_0222535c();                   /* extern */
M2C_UNK func_ov062_02225384();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov062_02225118(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov062_02225170(arg0 + 0xAC);
    func_ov062_022251a0(arg0 + 0x6E8, 0);
    func_ov062_0222531c(arg0 + 0x660);
    func_ov062_02222b18(arg0 + 0x688);
    func_ov062_0222535c(arg0);
    func_ov062_02225384(arg0);
}
