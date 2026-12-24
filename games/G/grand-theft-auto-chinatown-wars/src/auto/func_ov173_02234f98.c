/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02056218();
void func_ov173_02235144();
s32 func_ov173_02234fec();
s32 func_02056074();
void func_0200c4d0();
void func_ov173_02234f98(s32 arg0, s32 arg1) {
    s32 temp_r0;

    func_02056218(arg0, arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xBC);
    if (temp_r0 == 1) {
        func_ov173_02235144(arg0);
        M2C_FIELD(arg0, s32 *, 0xBC) = 2;
        return;
    } else if (temp_r0 == 3) {
        M2C_FIELD(arg0, s32 *, 0xBC) = func_ov173_02234fec(arg0);
        func_0200c4d0(func_02056074(arg0), 0);
        return;
    }
}
