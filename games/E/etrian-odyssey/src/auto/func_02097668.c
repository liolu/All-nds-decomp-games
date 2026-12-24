/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "m2c.h"

M2C_UNK func_020163b8(s32, s32, s32, s32, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02017470(s32);                         /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_0204a44c(M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0204c3b0(M2C_UNK *, s32 *, s32, s32, s32); /* extern */
M2C_UNK func_02061afc(M2C_UNK, s32, s32, M2C_UNK, s32, s32, M2C_UNK *, s32); /* extern */
void *func_0206215c(u16);                           /* extern */
extern M2C_UNK data_020e1a88;
extern M2C_UNK data_020e1a8c;
extern M2C_UNK data_020e1a90;

void func_02097668(void *arg0) {
    u8 sp10[16];
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r9;
    s32 var_r9_2;
    s32 var_r9_3;
    void *temp_r0;

    if (M2C_FIELD(arg0, u16 *, 0xE) == 0) {
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x10) != 0) && (M2C_FIELD(arg0, s32 **, 0x14) != NULL) &&
        (M2C_FIELD(arg0, s32 **, 0x18) != NULL)) {
        func_02017470(0x233B61FF);
        func_0204a44c(1, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s16 *, 0) + 0x73, M2C_FIELD(arg0, s16 *, 2) + 8,
                      0x3F800000, 0, 7);
        func_0201748c();
        var_r8 = 0;
        var_r9 = 0;
        do {
            func_0204c3b0(sp10, M2C_FIELD(arg0, s32 **, 0x14), 0, var_r8, 0xD);
            func_020163b8(*M2C_FIELD(arg0, s32 **, 0x14), 0, M2C_FIELD(arg0, s16 *, 0) + 0x6D,
                          M2C_FIELD(arg0, s16 *, 2) + 0x86 + var_r9, sp10, 0, 7);
            var_r8 += 1;
            var_r9 += 0xD;
        } while (var_r8 < 4);
        var_r8_2 = 0;
        var_r9_2 = 0;
        do {
            func_0204c3b0(sp10, M2C_FIELD(arg0, s32 **, 0x18), 0, var_r8_2, 0xD);
            func_020163b8(*M2C_FIELD(arg0, s32 **, 0x18), 0, M2C_FIELD(arg0, s16 *, 0) + 0xAF,
                          M2C_FIELD(arg0, s16 *, 2) + 0x24 + var_r9_2, sp10, 0, 7);
            var_r8_2 += 1;
            var_r9_2 += 0xD;
        } while (var_r8_2 < 3);
        var_r8_3 = 0;
        var_r9_3 = 0;
        do {
            func_0204c3b0(sp10, M2C_FIELD(arg0, s32 **, 0x18), 0, var_r8_3 + 3, 0xD);
            func_020163b8(*M2C_FIELD(arg0, s32 **, 0x18), 0, M2C_FIELD(arg0, s16 *, 0) + 0xAF,
                          M2C_FIELD(arg0, s16 *, 2) + 0x5B + var_r9_3, sp10, 0, 7);
            var_r8_3 += 1;
            var_r9_3 += 0xD;
        } while (var_r8_3 < 3);
        func_02017470(0x59F7D6FF);
        temp_r0 = func_0206215c(M2C_FIELD(arg0, u16 *, 0xE));
        if (temp_r0 == NULL) {
            return;
        }
        func_02061afc(3, M2C_FIELD(arg0, s16 *, 0) + 0xAA, M2C_FIELD(arg0, s16 *, 2) + 0x5A, 2, 0, 7, &data_020e1a88,
                      M2C_FIELD(temp_r0, s32 *, 0));
        func_02061afc(3, M2C_FIELD(arg0, s16 *, 0) + 0xAA, M2C_FIELD(arg0, s16 *, 2) + 0x69, 2, 0, 7, &data_020e1a8c,
                      (s32) M2C_FIELD(temp_r0, u16 *, 8));
        func_02061afc(3, M2C_FIELD(arg0, s16 *, 0) + 0xAA, M2C_FIELD(arg0, s16 *, 2) + 0x78, 2, 0, 7, &data_020e1a90,
                      (s32) M2C_FIELD(temp_r0, u16 *, 0xA));
        func_0201748c();
    }
}
