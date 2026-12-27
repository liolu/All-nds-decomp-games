#include "m2c.h"

M2C_UNK func_0202b100();               /* extern */
M2C_UNK func_02086aa0();                /* extern */
s32 func_02086ad4();                             /* extern */
s32 func_02086ae4();                             /* extern */
void *func_02086b58();                              /* extern */
s32 func_02086bd0();                             /* extern */
s32 func_020896ec();                                /* extern */
M2C_UNK func_0208b78c();                            /* extern */
M2C_UNK func_0208c7dc();                            /* extern */
M2C_UNK func_ov002_0219e15c();         /* extern */
M2C_UNK func_ov002_021a0dc0();              /* extern */
M2C_UNK func_ov002_021a2134();  /* extern */
s32 func_ov002_021a22c8();                  /* extern */

void func_ov002_021a1da8(void *arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    void *temp_r0;

    func_0208b78c();
    func_0208c7dc();
    temp_r6 = func_020896ec();
    temp_r0 = func_02086b58();
    func_ov002_021a2134(M2C_FIELD(arg0, s32 *, 0xC), temp_r0, 1);
    func_ov002_021a0dc0(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 8));
    temp_r7 = M2C_FIELD(arg0, s32 *, 4) + ((M2C_FIELD(temp_r0, s16 *, 4) - 0x190) << 6);
    func_ov002_0219e15c(temp_r7, M2C_FIELD(arg0, s16 *, 0x24),
                        func_ov002_021a22c8(M2C_FIELD(arg0, s32 *, 0xC), func_02086bd0(temp_r7)));
    func_02086aa0(temp_r6, 1);
    temp_r5 = func_02086ad4(temp_r7);
    func_0202b100(M2C_FIELD(arg0, s32 *, 0x20), temp_r5, func_02086ae4(temp_r7) + 8);
    M2C_FIELD(arg0, s8 *, 0x26) = 0x16;
}
