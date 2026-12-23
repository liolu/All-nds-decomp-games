/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0200de28();              /* extern */
M2C_UNK func_0200e204();                            /* extern */
void *func_0200fb3c(); /* extern */
void *func_020139ec();                    /* extern */
s32 func_0201ab28();                             /* extern */
s32 func_0201ab80();                             /* extern */
M2C_UNK func_0201ac1c();                         /* extern */
M2C_UNK func_0201c36c();                            /* extern */
M2C_UNK func_0201c48c();                         /* extern */
M2C_UNK func_0204c190();                            /* extern */
M2C_UNK func_0204c8bc();                        /* extern */
M2C_UNK func_0204f974();                      /* extern */
M2C_UNK func_02066290();               /* extern */
s32 func_020662d4();                   /* extern */
s32 func_0206a458();                  /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_0208b470;
extern M2C_UNK data_020a1fe4;
extern void *data_020acc80;
extern s32 data_020accdc;
extern s32 data_020ad910;
extern s32 data_020ba0a0;
extern M2C_UNK data_020bc18c;

s32 func_020065e4(s32 arg0) {
    s32 sp10;
    M2C_UNK *temp_r6;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r4_2;
    u8 *temp_r4;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *var_r1;
    void *var_r1_2;
    void *var_r1_3;
    void *var_r1_4;

    func_0200e204();
    func_0201c48c(data_020ad910);
    temp_r4 = M2C_FIELD(&data_0208b470, u8 **, 4);
    temp_r6 =
        M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, s32 *, 4) * 4)), void **, 0x10), void **, 0xCC),
                            void **, 0xB4),
                  M2C_UNK **, 0x10C);
    if ((data_020ba0a0 == arg0) && ((func_0206a458(temp_r6, 0) != 0) || (func_0206a458(temp_r6, 0x14) != 0)) &&
        (M2C_FIELD(temp_r4, u8 *, 0) == 0)) {
        func_0204c8bc(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(&data_0208b470, s32 *, 0);
    func_0201ac1c(temp_r4_2);
    if (func_0201ab80(temp_r4_2) != 0) {
        temp_r0 = func_0206ab28(0xC);
        if (temp_r0 != NULL) {
            temp_r0_2                         = func_0201ab28(temp_r4_2);
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a1fe4;
            M2C_FIELD(temp_r0, s32 *, 4)      = 0;
            M2C_FIELD(temp_r0, s32 *, 8)      = temp_r0_2;
        }
        func_02066290(&data_020ba0a0, temp_r0);
        return 0;
    }
    if ((func_0206a458(&data_020bc18c, 0xC) != 0) && (data_020ba0a0 == arg0)) {
        temp_r0_3 = func_0206ab28(0x228);
        var_r1    = temp_r0_3;
        if (var_r1 != NULL) {
            var_r1 = func_0200de28(temp_r0_3, data_020accdc, 0);
        }
        temp_r0_4 = func_020662d4(&data_020ba0a0, var_r1);
        if (temp_r0_4 == 4) {
            temp_r0_5 = func_0206ab28(0x1C);
            var_r1_2  = temp_r0_5;
            if (var_r1_2 != NULL) {
                sp10     = 0x1000;
                var_r1_2 = func_0200fb3c(temp_r0_5, 1, 1, 1, 0xA, 0, &sp10, 0);
            }
            func_020662d4(&data_020ba0a0, var_r1_2);
            func_0204c190();
            func_0201c36c();
            temp_r0_6 = func_0206ab28(0xC);
            var_r1_3  = temp_r0_6;
            if (var_r1_3 != NULL) {
                var_r1_3 = func_020139ec(temp_r0_6, M2C_FIELD(data_020acc80, u8 *, 8));
            }
            func_02066290(&data_020ba0a0, var_r1_3);
        }
        if (temp_r0_4 == 3) {
            temp_r0_7 = func_0206ab28(0x1C);
            var_r1_4  = temp_r0_7;
            if (var_r1_4 != NULL) {
                sp10     = 0x1000;
                var_r1_4 = func_0200fb3c(temp_r0_7, 1, 1, 1, 0xA, 0, &sp10, 0);
            }
            func_020662d4(&data_020ba0a0, var_r1_4);
            func_0204c190();
            func_0201c36c();
            func_0204f974(data_020acc80);
        }
    }
    return 0;
}
