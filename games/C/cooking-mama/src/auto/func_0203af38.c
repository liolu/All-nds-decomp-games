/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206eab8();
s32 func_0202bfe4();
M2C_UNK func_0202ec14();                     /* extern */
extern M2C_UNK data_0210d114;

void func_0203af38(s32 arg0) {
    s16 temp_r0;
    s16 temp_r0_3;
    s16 temp_r3;
    s16 temp_r3_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r0;
    void *temp_r0_2;
    void *temp_r0_4;
    void *temp_r0_5;
    s32 temp_r1;

    var_r0  = func_0202f368();
    temp_r6 = var_r0;
    do {
        temp_r0_2 = (void *) func_0206eab8(var_r0);
        M2C_FIELD(temp_r0_2, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
        temp_r0_3 = (u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 0x8C) >> 0x10) + 0x3C;
        M2C_FIELD((&data_0210d114)[arg0], s16 *, 6) = temp_r0_3;
        temp_r0_4                                   = (void *) func_0206eab8();
        M2C_FIELD(temp_r0_4, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_4, s32 *, 4) * M2C_FIELD(temp_r0_4, u32 *, 0)) + M2C_FIELD(temp_r0_4, s32 *, 8));
        M2C_FIELD((&data_0210d114)[arg0], s16 *, 8) =
            (s16) ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_4, u32 *, 0) >> 0x10) * 0x8C) >> 0x10) + 0xA);
        temp_r1   = (&data_0210d114)[arg0];
        temp_r0   = M2C_FIELD(temp_r6, s16 *, 0x3C);
        temp_r3   = M2C_FIELD(temp_r1, s16 *, 8) - 0x50;
        temp_r3_2 = M2C_FIELD(temp_r1, s16 *, 6) - 0x82;
        var_r0    = (temp_r3_2 * temp_r3_2) + (temp_r3 * temp_r3);
    } while (var_r0 > (s32) (temp_r0 * temp_r0));
    temp_r0_5 = (void *) func_0206eab8(var_r0);
    M2C_FIELD(temp_r0_5, u32 *, 0) =
        (u32) ((M2C_FIELD(temp_r0_5, s32 *, 4) * M2C_FIELD(temp_r0_5, u32 *, 0)) + M2C_FIELD(temp_r0_5, s32 *, 8));
    func_0202bfe4(((s32 *) &data_0210d114)[arg0],
                  (s32) (u16) ((u32) (((u32) M2C_FIELD(temp_r0_5, u32 *, 0) >> 0x10) * 2) >> 0x10));
    func_0202ec14(0x67);
}
