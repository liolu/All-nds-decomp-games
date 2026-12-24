/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov087_02225a74();
s32 func_ov087_02225c04();
s32 func_ov087_02225f94();
void func_ov087_0222637c();
void func_ov087_02226034();
void func_ov087_0222629c();
void func_ov087_02226360();
void func_ov087_02225ed0(void *arg0) {
    s32 sp0[8];
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov087_02225a74(arg0 + 0x6DC) > 0) {
        temp_r6 = arg0 + 0x1C;
    loop_2:
        if ((s32) M2C_FIELD(arg0, s32 *, 0xB88) < 0xC) {
            if (M2C_FIELD((void *) func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r4), s32 *, 0x1C) == -1) {
                M2C_FIELD(arg0, s32 *, 0xB84) = func_ov087_02225f94((s32) arg0);
                func_ov087_0222637c((s32) sp0, func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r4));
                func_ov087_02226034(temp_r6 + (0x90 * M2C_FIELD(arg0, s32 *, 0xB84)), (s32) sp0,
                                    M2C_FIELD(arg0, s32 *, 0xB80));
                if (M2C_FIELD(arg0, u8 *, 0xB8D) != 0) {
                    func_ov087_0222629c(temp_r6 + (0x90 * M2C_FIELD(arg0, s32 *, 0xB84)), 1);
                }
                func_ov087_02226360(temp_r6 + (0x90 * M2C_FIELD(arg0, s32 *, 0xB84)));
                M2C_FIELD((void *) func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r4), s32 *, 0x1C) =
                    (s32) M2C_FIELD(arg0, s32 *, 0xB84);
                M2C_FIELD(arg0, s32 *, 0xB88) = (s32) (M2C_FIELD(arg0, s32 *, 0xB88) + 1);
            }
            var_r4 += 1;
            if (var_r4 < func_ov087_02225a74((s32) (arg0 + 0x6DC))) {
                goto loop_2;
            }
        }
    }
}
