/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020551ec();               /* extern */
s32 func_020624d8();                        /* extern */
M2C_UNK func_02062504();          /* extern */
s32 func_0206ab28();                                /* extern */
M2C_UNK func_0206dbd0();       /* extern */
s32 func_0206ddcc();                             /* extern */

void func_0206db88(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020624d8(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x18));
    temp_r0 = func_0206ab28();
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    func_020551ec(temp_r0, 0, temp_r5);
    if (func_0206ddcc(M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
        func_0206dbd0(arg0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0xC),
                      M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x18));
        return;
    }
    func_02062504(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x18),
                  0);
}
