/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021254a0();                      /* extern */
M2C_UNK func_021355f8();                         /* extern */
M2C_UNK func_02135704();                            /* extern */
M2C_UNK func_021358a0();                            /* extern */
M2C_UNK func_021358c4();                            /* extern */
M2C_UNK func_02135a14();               /* extern */
s32 func_02135a70();               /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

void func_02126718(s32 arg0) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r0;

    if (arg0 != 0) {
        func_021355f8(arg0 + 0x20);
        sp0 = func_021366d4();
        func_021358a0();
        if (func_02135a70(arg0, &sp4, 0) != 0) {
            do {
                if (sp4 != 0) {
                    temp_r0 = M2C_FIELD(sp4, s32 *, 8);
                    if (temp_r0 != 0) {
                        func_02135a14(temp_r0, -0xB, 0);
                    }
                    func_021254a0(sp4);
                }
            } while (func_02135a70(arg0, &sp4, 0) != 0);
        }
        func_021358c4();
        func_02135704();
        func_021366e8(sp0);
    }
}
