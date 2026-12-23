/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003ea4();                    /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_0201ed14();                 /* extern */
s32 func_0202245c();                             /* extern */
void *func_0202246c();                           /* extern */
M2C_UNK func_0202b6e4();                         /* extern */
s32 func_0202e144();         /* extern */
M2C_UNK func_02032a48();             /* extern */
extern M2C_UNK data_02108c0c;

void func_020327e8(void *arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    void *temp_r4_2;

    temp_r0 = func_0202e144(arg1, &sp0, 1);
    if (temp_r0 == 0) {
        return;
    }
    func_02003ea4(temp_r0, sp0);
    temp_r4 = _Z20DisableIRQInterruptsv();
    func_02032a48(temp_r0, M2C_FIELD(&data_02108c0c, s8 *, 0), M2C_FIELD(&data_02108c0c, s8 *, 1),
                  M2C_FIELD(&data_02108c0c, s8 *, 2));
    _Z20SetIRQInterruptStatei(temp_r4);
    temp_r4_2 = func_0202246c(temp_r0);
    func_0201ed14(func_0202245c(M2C_FIELD(arg0, s32 *, 0x2A84)), temp_r4_2);
    M2C_FIELD(arg0, s32 *, 0x2A98) = (s32) M2C_FIELD(temp_r4_2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x2A9C) = (s32) M2C_FIELD(temp_r4_2, s32 *, 0x2C);
    func_0202b6e4(temp_r0);
}
