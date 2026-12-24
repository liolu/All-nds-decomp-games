/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();
s32 func_020a6c54();
s32 func_020a74d8();
M2C_UNK func_020abcc4();
M2C_UNK func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov048_02227800;
extern M2C_UNK data_ov048_02227808;
void func_ov048_02225d3c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    s32 *new_var;
    func_020abcc4(sp8, &data_021ec67c);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp8) != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        var_r6  = 1;
        new_var = sp0;
        if (func_020a6c54(new_var, arg0 + 0x314) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp0);
    }
    func_02016c74(sp8);
    if (var_r4 != 0) {
        func_020af480(arg0, *((PAIR8 *) (&data_ov048_02227808)));
        return;
    }
    func_020af480(arg0, *((PAIR8 *) (&data_ov048_02227800)));
}
