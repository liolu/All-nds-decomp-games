#include "m2c.h"

M2C_UNK Option_TransferMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Option_ResetOamBuffer();                      /* extern */
M2C_UNK Option_DrawAnimCell(s32, M2C_UNK, s32, s32); /* extern */
s32 Option_IsButtonPressed(s32);                       /* extern */
M2C_UNK Option_DrawPageHeader();                      /* extern */
M2C_UNK Option_DrawConfigLabels(M2C_UNK);               /* extern */
typedef struct S9160 {
    u8 pad[0x85C];
    u32 low : 17;
    u32 bit17 : 1;
    u32 high : 14;
} S9160;
extern S9160 data_ov115_020e4220;

void Option_DrawConfigPage(void) {
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;

    M2C_FIELD(&data_ov115_020e4220, s32 *, 8) = 1;
    Option_ResetOamBuffer();
    Option_DrawPageHeader();
    Option_DrawAnimCell(0x74, 0x36, Option_IsButtonPressed(0x10) + 0x1A, 0);
    Option_DrawAnimCell(0xEC, 0x36, Option_IsButtonPressed(0x14) + 0x1C, 0);
    var_r6 = 0;
    var_r7 = 0x90;
    do {
        Option_DrawAnimCell(var_r7, 0x39, Option_IsButtonPressed(var_r6 + 0x18) + 0x1E, 0);
        var_r6 += 1;
        var_r7 += 0x10;
    } while (var_r6 < 5);
    Option_DrawAnimCell(0x74, 0x56, Option_IsButtonPressed(0x11) + 0x1A, 0);
    Option_DrawAnimCell(0xEC, 0x56, Option_IsButtonPressed(0x15) + 0x1C, 0);
    var_r7_2 = 0;
    var_r6_2 = 0x90;
    do {
        Option_DrawAnimCell(var_r6_2, 0x59, Option_IsButtonPressed(var_r7_2 + 0x1D) + 0x1E, 0);
        var_r7_2 += 1;
        var_r6_2 += 0x10;
    } while (var_r7_2 < 5);
    Option_DrawAnimCell(0x74, 0x76, Option_IsButtonPressed(0x12) + 0x1A, 0);
    Option_DrawAnimCell(0xEC, 0x76, Option_IsButtonPressed(0x16) + 0x1C, 0);
    var_r7_3 = 0;
    var_r6_3 = 0x90;
    do {
        Option_DrawAnimCell(var_r6_3, 0x79, Option_IsButtonPressed(var_r7_3 + 0x22) + 0x1E, 0);
        var_r7_3 += 1;
        var_r6_3 += 0x10;
    } while (var_r7_3 < 5);
    Option_DrawAnimCell(0x74, 0x96, Option_IsButtonPressed(0x13) + 0x1A, 0);
    Option_DrawAnimCell(0xEC, 0x96, Option_IsButtonPressed(0x17) + 0x1C, 0);
    Option_DrawAnimCell(0xB0, 0x99, Option_IsButtonPressed(0x27) + 0x20, 0);
    Option_DrawAnimCell(0x80, 0xB0, Option_IsButtonPressed(0x28) + 0x26, 0);
    Option_TransferMainOam(0, 0x400);
    if (data_ov115_020e4220.bit17 == 0) {
        return;
    }
    data_ov115_020e4220.bit17 = 0;
    Option_DrawConfigLabels(0);
}
