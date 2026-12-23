/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020359dc();                     /* extern */
M2C_UNK func_0203f338();             /* extern */
M2C_UNK func_0203f348();                 /* extern */
M2C_UNK func_0209ef0c();                     /* extern */
M2C_UNK func_020b47c0();                            /* extern */
s32 func_ov002_02138224();      /* extern */
M2C_UNK func_ov002_02138334();                /* extern */
M2C_UNK func_ov002_0213bab4();                /* extern */
M2C_UNK func_ov002_0213e938();       /* extern */
M2C_UNK func_ov002_02140450();          /* extern */
s32 func_ov002_02140d4c();                          /* extern */

void func_ov002_021383c8(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5                       = func_ov002_02140d4c();
    temp_r0                       = func_ov002_02138224(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x184) = temp_r0;
    if (temp_r0 == 0) {
        return;
    }
    if (arg2 == 0) {
        func_020b47c0();
    }
    func_0203f338(arg0, arg1);
    func_0203f348(arg0, arg2);
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    func_ov002_02140450(temp_r5, 0);
    func_ov002_0213bab4(arg0);
    func_ov002_02138334(arg0);
    func_ov002_0213e938(arg0, 0xA);
    func_0209ef0c(1);
    func_020359dc(0);
}
