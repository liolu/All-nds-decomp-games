/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
void func_0206dc78();
s32 func_02000d54();
s32 func_0202c03c();
M2C_UNK func_0202ec14();                     /* extern */
extern M2C_UNK data_0207c53c;

void func_02067134(void) {
    void *temp_r0_2;
    void *temp_r0;
    s32 var_r0_2;
    s32 var_r0;
    s16 temp_r5_3;
    s32 temp_r5_2;
    s32 temp_r5;
    s32 temp_r4_2;
    s32 temp_r4;
    s32 temp_r3;
    s32 temp_r2;

    temp_r0 = (void *) func_0202f368();
    if (M2C_FIELD(temp_r0, s32 *, 0x28) == 0) {
        return;
    }
    temp_r0_2 = (void *) func_0206e770();
    if (M2C_FIELD(temp_r0_2, u16 *, 4) == 1) {
        temp_r5 = 0x40 - M2C_FIELD(temp_r0_2, u16 *, 0);
        temp_r4 = 0x68 - M2C_FIELD(temp_r0_2, u16 *, 2);
        if ((s32) ((temp_r5 * temp_r5) + (temp_r4 * temp_r4)) <= 0x1000) {
            func_0206dc78(2);
            temp_r5_2 = func_02000d54(temp_r4, temp_r5);
            if (M2C_FIELD(temp_r0, s32 *, 0x30) != 0) {
                temp_r4_2 = temp_r5_2 - M2C_FIELD(temp_r0, s32 *, 0x30);
                if (temp_r4_2 > 0x8000) {
                    func_0202ec14(0x1E);
                    M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x2C) + (temp_r4_2 - 0x10000));
                } else if (temp_r4_2 >= -0x8000) {
                    M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x2C) + temp_r4_2);
                } else {
                    func_0202ec14(0x1E);
                    M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x2C) + (temp_r4_2 + 0x10000));
                }
            }
            var_r0 = M2C_FIELD(temp_r0, s32 *, 0x2C);
            if (var_r0 < 0) {
                var_r0 = 0 - var_r0;
            }
            if (var_r0 > 0xE000) {
                M2C_FIELD(temp_r0, s32 *, 0x2C)                           = 0;
                M2C_FIELD(temp_r0, s32 *, 0x30)                           = (s32) M2C_FIELD(temp_r0, s32 *, 0x2C);
                M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 6)    = 0x40;
                M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 8)    = 0x62;
                M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 0x10) = 0;
                func_0202c03c(M2C_FIELD(temp_r0, void **, 0x20), M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), u16 *, 0x18) + 1,
                              0x40);
                M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x34) + 1);
                if (M2C_FIELD(temp_r0, s32 *, 0x34) == 3) {
                    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
                    M2C_FIELD(temp_r0, s32 *, 0x24) = 1;
                }
                return;
            }
            M2C_FIELD(temp_r0, s32 *, 0x30) = temp_r5_2;
            var_r0_2                        = M2C_FIELD(temp_r0, s32 *, 0x2C);
            if (var_r0_2 < 0) {
                var_r0_2 += 0x1001B;
            }
            temp_r3 = (var_r0_2 >> 4) * 2;
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 6) =
                (s16) ((((s32) (*(s16 *) ((M2C_UNK *) ((s8 *) &data_0207c53c + (temp_r3 * 2))) * 6) / 4096)) + 0x40);
            temp_r2 = (0 - *(s16 *) ((M2C_UNK *) ((s8 *) &data_0207c53c + ((temp_r3 + 1) * 2)))) * 6;
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 8) = (s16) ((((s32) temp_r2 / 4096)) + 0x68);
            if (var_r0_2 < 0) {
                var_r0_2 += 0x1001B;
            }
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 0x10) = (s16) var_r0_2;
            return;
        }
        M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
        return;
    }
    func_0206dc78(-1);
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
}
