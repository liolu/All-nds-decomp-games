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
s32 func_020b787c();
M2C_UNK func_ov064_02223d44();
M2C_UNK func_ov064_02224140();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02225e90;
extern M2C_UNK data_ov064_02226068;
void func_ov064_02224098(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r6;
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;
    func_ov064_02223d44(sp18, arg0 + 0xC0);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp18) != 0) {
        func_ov064_02223d44(sp10, arg0 + 0xC0);
        var_r6 = 1;
        if (func_020b787c(sp10) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp10);
    }
    func_02016c74(sp18);
    if (var_r4 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_ov064_02223d44(sp0, arg0 + 0xC0);
        temp_r4 = func_020a6c54(sp8, sp0);
        func_02016c74(sp0);
        func_02016c74(sp8);
        if (temp_r4 != 0) {
            func_ov064_02224140(arg0 + 0xC0);
            func_020af480(arg0, *((PAIR8 *) (&data_ov064_02225e90)));
            return;
        }
        func_020af480(arg0, *((PAIR8 *) (&data_ov064_02226068)));
    }
}
