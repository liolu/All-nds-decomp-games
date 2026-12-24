/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov087_02225a74();
s32 func_ov087_02225c04();
s32 func_02016cd0();
void func_02016c80();
void func_ov087_02225e0c();
void func_ov087_02225e24(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r7;

    if (func_ov087_02225a74(arg0 + 0x6DC) >= 0xC) {
        var_r7 = 0;
        var_r4 = 0xC;
        if (func_ov087_02225a74(arg0 + 0x6DC) > 0xC) {
            sp0 = arg0;
            sp0 = arg0 + 0x1C;
            do {
                temp_r6 = M2C_FIELD((void *) func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r4), s32 *, 0x1C);
                if (temp_r6 != -1) {
                    if (var_r7 == 0) {
                        if (func_02016cd0((s32) (arg0 + 0xB90)) != 0) {
                            func_02016c80((s32) (arg0 + 0xB90));
                        }
                        var_r7 = 1;
                    }
                    func_ov087_02225e0c((s32) (sp0 + (temp_r6 * 0x90)), 1);
                    if (temp_r6 < (s32) M2C_FIELD(arg0, s32 *, 0xB84)) {
                        M2C_FIELD(arg0, s32 *, 0xB84) = temp_r6;
                    }
                    M2C_FIELD((void *) func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r4), s32 *, 0x1C) = -1;
                    M2C_FIELD(arg0, s32 *, 0xB88) = (s32) (M2C_FIELD(arg0, s32 *, 0xB88) - 1);
                }
                var_r4 += 1;
            } while (var_r4 < func_ov087_02225a74((s32) (arg0 + 0x6DC)));
        }
    }
}
