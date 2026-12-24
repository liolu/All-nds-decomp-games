/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021088a0();                                /* extern */
void *func_021095c4();                              /* extern */
s32 func_0211df28();                             /* extern */
s32 func_0211f928();                   /* extern */
s32 func_021205cc(); /* extern */
M2C_UNK func_0212325c();          /* extern */
extern M2C_UNK func_0210929c;
extern M2C_UNK func_021092a0;

s32 func_02105a80(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    void *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        temp_r4 = func_021095c4();
        func_0212325c(M2C_FIELD(temp_r4, s32 *, 0xE4), func_0211f928(M2C_FIELD(arg0, s32 *, 4), 0, 0),
                      M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, s32 *, 8));
        if (func_021088a0() != 0) {
            return 2;
        }
    }
    var_r4 = 0;
loop_4:
    temp_r0 = func_021205cc(func_0211df28(*M2C_FIELD(func_021095c4(), s32 **, 4)), M2C_FIELD(arg0, s32 *, 8),
                            M2C_FIELD(arg0, u8 *, 0), &func_0210929c, &func_021092a0, arg0);
    if ((temp_r0 != 0) && (temp_r0 == 3)) {
        var_r4 += 1;
        if (var_r4 < 5) {
            goto loop_4;
        }
    }
    return temp_r0;
}
