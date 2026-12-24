/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_ov056_0222baf0;

void func_ov056_02225264(s32 arg0) {
    s32 sp8[2];
    s32 var_r6_2;
    s32 var_r6;
    s32 var_r4_2;
    s32 var_r4;
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x74) != 0) {
        func_020b8618(arg0 + 0x74, 1);
        var_r6 = 0;
        var_r4 = 0;
        if (func_020a74d8(arg0 + 0x4C) != 0) {
            func_020abcc4(sp8, arg0 + 0x4C);
            var_r6 = 1;
            if (func_020a74d8(sp8) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp8);
        }
        if (var_r4 != 0) {
            func_020ad0d0(arg0 + 0x4C, 1, 0, 1);
        }
        var_r6_2 = 0;
        var_r4_2 = 0;
        if (func_020a74d8(arg0 + 0x54) != 0) {
            func_020abcc4(sp0, arg0 + 0x54);
            var_r6_2 = 1;
            if (func_020a74d8(sp0) != 0) {
                var_r4_2 = 1;
            }
        }
        if (var_r6_2 != 0) {
            func_02016c74(sp0);
        }
        if (var_r4_2 != 0) {
            func_020ad0d0(arg0 + 0x54, 1, 0, 1);
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222baf0));
}
