/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202acbc();                 /* extern */
void *func_0202b024(); /* extern */
M2C_UNK func_0202c03c();             /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f368();                              /* extern */
u16 func_02065170();                        /* extern */
void *func_0206e770();                              /* extern */
extern s32 data_02112ad0;
extern M2C_UNK data_02112ad4;

void func_020651b4(void) {
    void *temp_r5;
    void *temp_r4;
    u16 temp_r0;
    s32 var_r2;
    void *temp_r0_2;
    void *temp_r0_3;
    s32 temp_r3;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    if (M2C_FIELD(temp_r5, s32 *, 0x44) == 0) {
        if (func_0202acbc(M2C_FIELD(temp_r5, void **, 0x20), 0) == 0) {
            return;
        }
        M2C_FIELD(temp_r5, s32 *, 0x44) = 1;
        M2C_FIELD(temp_r5, u16 *, 0x50) =
            func_02065170(M2C_FIELD(temp_r4, u16 *, 0) - 0x80, M2C_FIELD(temp_r4, u16 *, 2) - 0x60);
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x20), s16 *, 6)    = 0x7C;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x38), s32 *, 0x20) = 1;
        return;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x44) == 1) {
        if (M2C_FIELD(temp_r4, u16 *, 4) == 1) {
            temp_r0 = func_02065170(M2C_FIELD(temp_r4, u16 *, 0) - 0x80, M2C_FIELD(temp_r4, u16 *, 2) - 0x60);
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x20), u16 *, 0x10) = temp_r0;
            var_r2                                                    = M2C_FIELD(temp_r5, u16 *, 0x50) - temp_r0;
            if (var_r2 < 0) {
                var_r2 = 0 - var_r2;
            }
            M2C_FIELD(temp_r5, s32 *, 0x40) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x40) + var_r2);
            if (var_r2 > 0x1999) {
                func_0202ec14(0x71);
            }
            if ((s32) M2C_FIELD(temp_r5, s32 *, 0x40) >= 0xA0000) {
                M2C_FIELD(temp_r5, s32 *, 0x40)                           = 0;
                M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x20), u16 *, 0x10) = 0U;
                M2C_FIELD(temp_r5, s32 *, 0x44)                           = 2;
                func_0202ec14(0x72);
                if (data_02112ad0 == 1) {
                    func_0202c03c(M2C_FIELD(temp_r5, void **, 0x20), 3);
                    func_0202c03c(M2C_FIELD(temp_r5, void **, 0x1C), 2);
                    temp_r0_2                      = func_0202b024(1, &data_02112ad4, 0, 0, 0x40);
                    M2C_FIELD(temp_r0_2, s16 *, 6) = 0x80;
                    M2C_FIELD(temp_r0_2, s16 *, 8) = 0x60;
                } else {
                    temp_r0_3                      = func_0202b024(1, &data_02112ad4, 0, 0, 0x40);
                    M2C_FIELD(temp_r0_3, s16 *, 6) = 0x78;
                    M2C_FIELD(temp_r0_3, s16 *, 8) = 0x60;
                }
            }
            M2C_FIELD(temp_r5, u16 *, 0x50) = temp_r0;
            return;
        }
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x20), s16 *, 6)    = 0x80;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x20), u16 *, 0x10) = 0U;
        M2C_FIELD(temp_r5, s32 *, 0x44)                           = 0;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x38), s32 *, 0x20) = 3;
        return;
    }
    M2C_FIELD(temp_r5, s32 *, 0x58) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x58) + 1);
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x20), s16 *, 6) =
        (s16) (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x20), s16 *, 6) - 2);
    temp_r3 = M2C_FIELD(temp_r5, s32 *, 0x58) * 0x1F;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x20), s16 *, 0x1A) =
        (s16) (0x1F - ((s32) (temp_r3 + ((u32) (temp_r3 >> 4) >> 0x1B)) >> 5));
    if (M2C_FIELD(temp_r5, s32 *, 0x58) != 0x20) {
        return;
    }
    M2C_FIELD(temp_r5, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x58) = 0;
    if (data_02112ad0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x3C) = 5;
        return;
    }
    M2C_FIELD(temp_r5, s32 *, 0x3C)                           = (s32) (M2C_FIELD(temp_r5, s32 *, 0x3C) + 1);
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x38), s32 *, 0x20) = 4;
}
