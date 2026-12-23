/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d4c0();                 /* extern */
M2C_UNK func_0206d4e8();              /* extern */
M2C_UNK func_0206d860();                            /* extern */
s32 func_0206d8b4();                  /* extern */
M2C_UNK func_0206de70();  /* extern */

void func_0206d990(void *arg0, void *arg1, void *arg2) {
    s32 temp_r6;

    func_0206d860();
    func_0206d4e8(arg0, arg1);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x24);
    func_0206d4c0(arg0, 2);
    func_0206de70(arg0, 0xB, temp_r6, M2C_FIELD(arg1, s32 *, 4), func_0206d8b4(arg0, arg2));
    func_0206d4e8(arg0, arg2);
    M2C_FIELD(arg1, s32 *, 4) = temp_r6;
    M2C_FIELD(arg1, s32 *, 0) = 0xB;
}
