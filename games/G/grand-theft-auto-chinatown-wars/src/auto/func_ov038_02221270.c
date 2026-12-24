/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();
s32 func_020a74d8();
M2C_UNK func_020abcc4();
M2C_UNK func_020abd84();
M2C_UNK func_020abdb8();
M2C_UNK func_020b8618();
s32 func_ov038_022211e0();
s32 func_ov038_022211e4();
M2C_UNK func_ov038_022212fc();
s32 func_ov038_0222130c();
void func_ov038_02221270(void *arg0, s32 arg1) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    if (func_ov038_022211e4() != 0) {
        func_ov038_022212fc(sp10, func_ov038_022211e0(arg0), *((s32 *) (((s8 *) arg0) + 0x20)));
        func_020abd84(arg0 + 0x24, sp10, 1);
        func_020abdb8(arg0 + 0x24, func_ov038_0222130c(func_ov038_022211e0(arg0), *((s32 *) (((s8 *) arg0) + 0x20))));
        var_r6 = 0;
        var_r4 = 0;
        if (arg1 != 0) {
            func_020abcc4(sp8, arg0 + 0x24);
            var_r6 = 1;
            if (func_020a74d8(sp8) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp8);
        }
        if (var_r4 != 0) {
            func_020abcc4(sp0, arg0 + 0x24);
            func_020b8618(sp0, 1);
            func_02016c74(sp0);
        }
    }
}
