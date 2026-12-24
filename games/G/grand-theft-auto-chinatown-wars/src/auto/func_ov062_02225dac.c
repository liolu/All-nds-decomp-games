/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();
s32 func_020a74d8();
M2C_UNK func_020af480();
M2C_UNK func_020b01b8();
M2C_UNK func_020b7848();
s32 func_ov062_02224d44();
M2C_UNK func_ov062_0222565c();
M2C_UNK func_ov062_02225e5c();
M2C_UNK func_ov062_02225e8c();
M2C_UNK func_ov062_022260f4();
extern M2C_UNK data_ov062_02228d30;
void func_ov062_02225dac(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    if (func_020a74d8(arg0 + 0x398) == 0) {
        func_ov062_0222565c(sp20, arg0 + 0x24);
        func_020b7848(sp18, arg0 + 0x3D0);
        func_ov062_02225e5c(arg0 + 0x378, sp20, sp18);
        func_02016c74(sp18);
        func_020b01b8(sp20);
    }
    func_ov062_02225e8c(arg0 + 0x378);
    sp0    = arg0;
    sp0    = arg0 + 0x1C;
    sp4    = arg0;
    var_r4 = 0;
    sp4    = arg0;
    sp4    = sp4 + 0x30;
    do {
        func_ov062_0222565c(sp10, sp0);
        func_020b7848(sp8, arg0 + 0x3D0);
        func_ov062_022260f4(func_ov062_02224d44(sp4, var_r4), var_r4, sp10, sp8);
        func_02016c74(sp8);
        func_020b01b8(sp10);
        var_r4 += 1;
    } while (var_r4 < 6);
    func_020af480(arg0, *((PAIR8 *) (&data_ov062_02228d30)));
}
