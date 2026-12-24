/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov024_02222b74();
s32 func_ov024_02222688();
void func_ov024_02222c94();
void func_020a7004();
void func_02016c68();
void func_ov024_02222b8c(void *arg0, s32 arg1) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    u32 temp_r0;

    if (func_ov024_02222688(func_ov024_02222b74(arg0 + 0x1C, arg1)) != 0) {
        func_ov024_02222c94(sp30, func_ov024_02222b74(arg0 + 0x1C, arg1));
        func_020a7004(sp30, 0, 0, 0, 1, 0, 1, 0, 0, 0);
        func_02016c68(sp30);
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), s32 *, 8) - 0x10;
        switch (temp_r0) {
            case 0:
            case 5:
                func_ov024_02222c94(sp28, func_ov024_02222b74(arg0 + 0x1C, arg1));
                func_020a7004(sp28, 0, 0, 1, 1, 0, 1, 0, 0, 0);
                func_02016c68(sp28);
                func_ov024_02222c94(sp20, func_ov024_02222b74(arg0 + 0x1C, arg1));
                func_020a7004(sp20, 0, 0, 0, 1, 0, 1, 0, 0, 0);
                func_02016c68(sp20);
                return;
            case 1:
            case 4:
                func_ov024_02222c94(sp18, func_ov024_02222b74(arg0 + 0x1C, arg1));
                func_020a7004(sp18, 0, 0, 1, 1, 0, 1, 0, 0, 0);
                func_02016c68(sp18);
                break;
        }
    } else {
    }
}
