/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov121_02235e08();
s32 func_0205b9bc();
s32 func_02005174();
s32 func_02004b54();
s32 func_0205ba4c();
void func_ov121_02235e60(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r1;
    s32 var_r2;
    void *temp_r0;

    func_ov121_02235e08(arg0, arg1, arg2, arg3);
    temp_r0 = (void *) func_0205b9bc(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x190,
                                     M2C_FIELD(arg0, s32 *, 0x1FC), M2C_FIELD(arg0, s32 *, 0x200), /* extra? */ 0xC0,
                                     /* extra? */ 6);
    if (arg4 == 0x4CE) {
        var_r2 = M2C_FIELD(temp_r0, u8 *, 0x12) & 3;
        var_r1 = 4;
    } else {
        var_r2 = M2C_FIELD(temp_r0, u8 *, 0x12) & 3;
        var_r1 = 0x14;
    }
    M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (var_r1 | var_r2);
    func_0205ba4c(arg1, func_02004b54(func_02005174(), arg4 - 0x4C0), 0, M2C_FIELD(arg0, s32 *, 0x1FC),
                  /* extra? */ M2C_FIELD(arg0, s32 *, 0x200), /* extra? */ 0xB0, /* extra? */ 0xC, /* extra? */ 0x40,
                  /* extra? */ 1);
}
