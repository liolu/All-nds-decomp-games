/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();
s32 func_020a2a14();
M2C_UNK func_020abcc4();
M2C_UNK func_020af454();
M2C_UNK func_020af480();
s32 func_020b7be4();
M2C_UNK func_ov068_022229cc();
extern M2C_UNK data_ov068_0222be58;
void func_ov068_022227e8(void *arg0) {
    s32 sp8[2];
    s32 var_r6;
    PAIR8 *new_var;
    s32 sp0[2];
    s32 var_r4;
    var_r6 = 0;
    var_r4 = 1;
    if (func_020b7be4(arg0 + 0x30) >= ((s32) (*((s32 *) (((s8 *) arg0) + 0x94))))) {
        func_020abcc4(sp8, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a2a14(sp8, 0x30 + arg0) == 0) {
            var_r4 = 0;
        }
    }
    if (var_r6) {
        func_02016c74(sp8);
    }
    if (var_r4 != 0) {
        func_020af454(arg0);
        func_020abcc4(sp0, arg0 + 0x1C);
        var_r4 = func_020a2a14(sp0, arg0 + 0x30);
        func_02016c74(sp0);
        if (var_r4 != 0) {
            func_ov068_022229cc(arg0);
            return;
        }
        new_var = (PAIR8 *) (&data_ov068_0222be58);
        func_020af480(arg0, *new_var);
    }
}
