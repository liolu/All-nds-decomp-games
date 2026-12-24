/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0202b024();
s32 func_0202b014();
s32 func_0202ac30();                        /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f564();            /* extern */
M2C_UNK func_0203773c();                     /* extern */
s32 func_02038374();                                /* extern */
M2C_UNK func_0206dc78();                     /* extern */
extern s32 data_020b061c[];
extern void *data_0210b548;
extern s32 data_0210b54c;
extern s32 data_0210b584[];
extern M2C_UNK data_0210b66c;
extern M2C_UNK func_02031a8c;
extern M2C_UNK func_02031ac0;

s32 func_02031cc4(void) {
    s32 temp_lr;
    s32 temp_lr_2;
    s32 temp_r6;
    s32 temp_r5;
    s32 temp_r0_2;
    s32 var_r4;
    void *temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r3;
    s32 temp_r0;

    temp_r6 = func_0202f368();
    temp_r5 = func_0206e770();
    if (func_02038374() == 2) {
        temp_r0_2 = M2C_FIELD(temp_r6, s16 *, 0x32);
        if ((s32) temp_r0_2 > 0) {
            return (s32) temp_r0_2;
        }
        M2C_FIELD(data_0210b548, s16 *, 0x34) = 1;
        func_0203773c(2);
        M2C_FIELD(temp_r6, M2C_UNK **, 0) = &func_02031a8c;
        return (s32) &func_02031a8c;
    }
    var_r4 = 0;
loop_5:
    if ((func_0202ac30(data_0210b584[var_r4], 0) != 0) && ((s32) M2C_FIELD(temp_r6, s16 *, 0x32) < 6)) {
        if (!(M2C_FIELD(temp_r6, s32 *, 0x24) & 2)) {
            func_0206dc78(2);
            M2C_FIELD(temp_r6, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r6, s32 *, 0x24) | 2);
        }
        *(s32 *) ((s8 *) data_0210b584 + ((M2C_FIELD(temp_r6, s16 *, 0x30) + 0x32) * 4)) =
            func_0202b024(1, &data_0210b66c, -1, 0, 0);
        if (data_020b061c[data_0210b54c * 2] == 1) {
            temp_lr = M2C_FIELD(temp_r6, s16 *, 0x30);
            func_0202b014(*((M2C_UNK *) ((s8 *) data_0210b584 + ((temp_lr + 0x32) * 4))), (s32) M2C_FIELD(temp_r5, s16 *, 0),
                          (s32) (s16) (M2C_FIELD(temp_r5, u16 *, 2) + 0x34), (s32) (s16) (temp_lr + 1));
            func_0202ec14(0x76);
        } else {
            temp_lr_2 = M2C_FIELD(temp_r6, s16 *, 0x30);
            func_0202b014(*((M2C_UNK *) ((s8 *) data_0210b584 + ((temp_lr_2 + 0x32) * 4))),
                          (s32) (s16) ((u16) M2C_FIELD(temp_r5, s16 *, 0) + 0xA),
                          (s32) (s16) (M2C_FIELD(temp_r5, u16 *, 2) - 0x28), (s32) (s16) (temp_lr_2 + 1));
            func_0202ec14(0x33);
        }
        temp_r0_3                         = func_0202f564(&func_02031ac0, 21);
        M2C_FIELD(temp_r0_3, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0_3, s16 *, 0x30) = (s16) M2C_FIELD(temp_r6, s16 *, 0x30);
        M2C_FIELD(temp_r0_3, s32 *, 0x2C) = (s32) (temp_r6 + 0x2C);
        M2C_FIELD(temp_r0_3, s16 *, 0x32) = var_r4;
        M2C_FIELD(temp_r0_3, s32 *, 0x34) = (s32) (temp_r6 + 0x32);
        M2C_FIELD(temp_r0_3, s16 *, 0x38) = (s16) M2C_FIELD(temp_r6, s16 *, 0x34);
        temp_r0_4                         = M2C_FIELD(temp_r6, s16 *, 0x30);
        temp_r3                           = temp_r0_4 + 1;
        M2C_FIELD(temp_r6, s16 *, 0x30)   = (s16) ((temp_r3 % 6));
        M2C_FIELD(temp_r6, s16 *, 0x32)   = (s16) (M2C_FIELD(temp_r6, s16 *, 0x32) + 1);
    } else {
        var_r4 += 1;
        if ((s32) var_r4 < 0x1A) {
            goto loop_5;
        }
    }
    temp_r0 = M2C_FIELD(temp_r6, s16 *, 0x34);
    if (M2C_FIELD(temp_r6, s32 *, 0x2C) != temp_r0) {
        return (s32) temp_r0;
    }
    if ((s32) (M2C_FIELD(data_0210b548, u8 *, 0x31) - 1) <= (s32) M2C_FIELD(data_0210b548, u8 *, 0x30)) {
        M2C_FIELD(data_0210b548, s16 *, 0x34) = 2;
    }
    func_0203773c(0);
    M2C_FIELD(temp_r6, M2C_UNK **, 0) = &func_02031a8c;
    return (s32) &func_02031a8c;
}
