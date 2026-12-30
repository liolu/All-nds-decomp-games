#include "m2c.h"

typedef struct {
    s8 unk_000[0xC];
    s8 unk_00C[0x2A8 - 0xC];
    s16 unk_2A8;
    s16 unk_2AA;
    s8 unk_2AC[0x318 - 0x2AC];
    s8 unk_318[0x474 - 0x318];
    s32 count;
    s32 unk_478;
    s32 unk_47C;
    u16 unk_480;
    s16 unk_482;
    u8 unk_484;
    u8 *unk_488;
    u8 unk_48C;
    u8 step;
    u8 unk_48E;
    u8 unk_48F;
    u8 unk_490;
    u8 mode;
    s16 timer;
    s32 cols;
    s32 rows;
    s32 unk_49C;
    s32 unk_4A0;
    s16 unk_4A4;
    s16 unk_4A6;
    u8 unk_4A8[5][4];
    u8 unk_4BC[4][4];
    u8 unk_4CC[10];
    u8 unk_4D6[10];
    u8 unk_4E0[10];
    u8 unk_4EA;
    u8 unk_4EB;
} Obj;

s32 func_ov029_021feff4(Obj *arg0) {
    u8 a[5][4];
    u8 b[4][4];
    s32 squares = 0;
    s32 left    = 0;
    s32 i;
    s32 j;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 4; j++) {
            a[i][j] = arg0->unk_4A8[i][j];
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            b[i][j] = arg0->unk_4BC[i][j];
        }
    }
    for (i = 0; i < arg0->cols; i++) {
        for (j = 0; j < arg0->rows; j++) {
            if (arg0->unk_4A8[i][j] != 0 && arg0->unk_4A8[i + 1][j] != 0 && arg0->unk_4BC[i][j] != 0 &&
                arg0->unk_4BC[i][j + 1] != 0) {
                a[i][j]     = 3;
                b[i][j]     = 3;
                a[i + 1][j] = 3;
                b[i][j + 1] = 3;
                squares++;
            }
        }
    }
    for (i = 0; i < arg0->cols - 1; i++) {
        for (j = 0; j < arg0->rows - 1; j++) {
            if (arg0->unk_4A8[i][j] != 0 && arg0->unk_4A8[i][j + 1] != 0 && arg0->unk_4A8[i + 2][j] != 0 &&
                arg0->unk_4A8[i + 2][j + 1] != 0 && arg0->unk_4BC[i][j] != 0 && arg0->unk_4BC[i + 1][j] != 0 &&
                arg0->unk_4BC[i][j + 2] != 0 && arg0->unk_4BC[i + 1][j + 2] != 0) {
                a[i][j] = a[i][j + 1] = a[i + 2][j] = a[i + 2][j + 1] = 3;
                b[i][j] = b[i + 1][j] = b[i][j + 2] = b[i + 1][j + 2] = 3;
                squares++;
            }
        }
    }
    for (i = 0; i < arg0->cols + 1; i++) {
        for (j = 0; j < arg0->rows; j++) {
            if (a[i][j] == 1) {
                left++;
            }
        }
    }
    for (i = 0; i < arg0->cols; i++) {
        for (j = 0; j < arg0->rows + 1; j++) {
            if (b[i][j] == 1) {
                left++;
            }
        }
    }
    return squares == 3 && left == 0;
}
