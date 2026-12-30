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

s32 func_ov029_021fec84(Obj *self) {
    if (self->mode == 0) {
        u8 a[5][4];
        u8 b[4][4];
        s32 squares = 0;
        s32 left    = 0;
        s32 i;
        s32 j;

        for (i = 0; i < 5; i++) {
            for (j = 0; j < 4; j++) {
                a[i][j] = self->unk_4A8[i][j];
            }
        }
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                b[i][j] = self->unk_4BC[i][j];
            }
        }
        for (i = 0; i < self->cols; i++) {
            for (j = 0; j < self->rows; j++) {
                if (self->unk_4A8[i][j] != 0 && self->unk_4A8[i + 1][j] != 0 && self->unk_4BC[i][j] != 0 &&
                    self->unk_4BC[i][j + 1] != 0) {
                    a[i][j]     = 3;
                    b[i][j]     = 3;
                    a[i + 1][j] = 3;
                    b[i][j + 1] = 3;
                    squares++;
                }
            }
        }
        if (self->cols >= 2 && self->rows >= 2) {
            for (i = 0; i < self->cols - 1; i++) {
                for (j = 0; j < self->rows - 1; j++) {
                    if (self->unk_4A8[i][j] != 0 && self->unk_4A8[i][j + 1] != 0 && self->unk_4A8[i + 2][j] != 0 &&
                        self->unk_4A8[i + 2][j + 1] != 0 && self->unk_4BC[i][j] != 0 && self->unk_4BC[i + 1][j] != 0 &&
                        self->unk_4BC[i][j + 2] != 0 && self->unk_4BC[i + 1][j + 2] != 0) {
                        a[i][j] = a[i][j + 1] = a[i + 2][j] = a[i + 2][j + 1] = 3;
                        b[i][j] = b[i + 1][j] = b[i][j + 2] = b[i + 1][j + 2] = 3;
                        squares++;
                    }
                }
            }
        }
        if (self->cols >= 3 && self->rows >= 3) {
            for (i = 0; i < self->cols - 2; i++) {
                for (j = 0; j < self->rows - 2; j++) {
                    if (self->unk_4A8[i][j] != 0 && self->unk_4A8[i][j + 1] != 0 && self->unk_4A8[i][j + 2] != 0 &&
                        self->unk_4A8[i + 3][j] != 0 && self->unk_4A8[i + 3][j + 1] != 0 && self->unk_4A8[i + 3][j + 2] != 0 &&
                        self->unk_4BC[i][j] != 0 && self->unk_4BC[i + 1][j] != 0 && self->unk_4BC[i + 2][j] != 0 &&
                        self->unk_4BC[i][j + 3] != 0 && self->unk_4BC[i + 1][j + 3] != 0 && self->unk_4BC[i + 2][j + 3] != 0) {
                        a[i][j] = a[i][j + 1] = a[i][j + 2] = 3;
                        a[i + 3][j] = a[i + 3][j + 1] = a[i + 3][j + 2] = 3;
                        b[i][j] = b[i + 1][j] = b[i + 2][j] = 3;
                        b[i][j + 3] = b[i + 1][j + 3] = b[i + 2][j + 3] = 3;
                        squares++;
                    }
                }
            }
        }
        for (i = 0; i < self->cols + 1; i++) {
            for (j = 0; j < self->rows; j++) {
                if (a[i][j] == 1) {
                    left++;
                }
            }
        }
        for (i = 0; i < self->cols; i++) {
            for (j = 0; j < self->rows + 1; j++) {
                if (b[i][j] == 1) {
                    left++;
                }
            }
        }
        return squares == self->unk_4A6 && left == 0;
    } else {
        u8 a[10];
        u8 b[10];
        u8 c[10];
        s16 squares = 0;
        s16 left    = 0;
        s16 total   = 0;
        s16 i;
        s16 j;

        for (i = 0; i < self->rows; i++) {
            total += i + 1;
        }
        for (i = 0; i < total; i++) {
            a[i] = self->unk_4CC[i];
            b[i] = self->unk_4D6[i];
            c[i] = self->unk_4E0[i];
        }
        for (i = 0; i < total; i++) {
            if (self->unk_4CC[i] != 0 && self->unk_4D6[i] != 0 && self->unk_4E0[i] != 0) {
                a[i] = 3;
                b[i] = 3;
                c[i] = 3;
                squares++;
            }
        }
        for (i = 0; i < self->rows - 1; i++) {
            for (j = 0; j < i + 1; j++) {
                if (self->unk_4CC[i + j] != 0 && self->unk_4D6[i * 2 + j + 2] != 0 && self->unk_4E0[i * 2 + j + 1] != 0) {
                    a[i + j]         = 3;
                    b[i * 2 + j + 2] = 3;
                    c[i * 2 + j + 1] = 3;
                    squares++;
                }
            }
        }
        for (i = 0; i < 2; i++) {
            for (j = 0; j < i + 1; j++) {
                if (self->unk_4CC[i * 2 + j + 2] != 0 && self->unk_4CC[i * 2 + j + 1] != 0 && self->unk_4D6[i + j] != 0 &&
                    self->unk_4D6[i * 2 + j + 1] != 0 && self->unk_4E0[i + j] != 0 && self->unk_4E0[i * 2 + j + 2] != 0) {
                    a[i * 2 + j + 2] = 3;
                    b[i + j]         = 3;
                    c[i + j]         = 3;
                    a[i * 2 + j + 1] = 3;
                    b[i * 2 + j + 1] = 3;
                    c[i * 2 + j + 2] = 3;
                    squares++;
                }
            }
        }
        if (self->unk_4CC[1] != 0 && self->unk_4CC[2] != 0 && self->unk_4D6[5] != 0 && self->unk_4D6[8] != 0 &&
            self->unk_4E0[3] != 0 && self->unk_4E0[7] != 0) {
            a[1] = 3;
            a[2] = 3;
            b[5] = 3;
            b[8] = 3;
            c[3] = 3;
            c[7] = 3;
            squares++;
        }
        for (i = 0; i < total; i++) {
            if (a[i] == 1) {
                left++;
            }
            if (b[i] == 1) {
                left++;
            }
            if (c[i] == 1) {
                left++;
            }
        }
        return squares == self->unk_4A6 && left == 0;
    }
}
