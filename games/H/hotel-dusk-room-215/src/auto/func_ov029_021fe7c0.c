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

void func_0209a0c0();
extern u8 data_ov029_022001ec[];

s32 func_ov029_021fe7c0(Obj *self) {
    u8 a[10];
    u8 b[10];
    u8 c[10];
    s32 squares = 0;
    s32 left    = 0;
    int i;
    int j;

    for (i = 0; i < 6; i++) {
        a[i] = self->unk_4CC[i];
        b[i] = self->unk_4D6[i];
        c[i] = self->unk_4E0[i];
    }
    for (i = 0; i < 6; i++) {
        if (self->unk_4CC[i] != 0 && self->unk_4D6[i] != 0 && self->unk_4E0[i] != 0) {
            a[i] = 3;
            b[i] = 3;
            c[i] = 3;
            squares++;
        }
    }
    for (i = 0; i < 2; i++) {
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
    if (self->cols >= 3 && self->rows >= 3) {
        for (i = 0; i < self->rows - 2; i++) {
            for (j = 0; j < i + 1; j++) {
                if (self->unk_4CC[i * 3 + j + 3] != 0 && self->unk_4CC[i * 3 + j + 4] != 0 &&
                    self->unk_4CC[i * 3 + j + 5] != 0 && self->unk_4D6[i * (i + 1) / 2 + j] != 0 &&
                    self->unk_4D6[(i + 1) * (i + 2) / 2 + j] != 0 && self->unk_4D6[(i + 2) * (i + 3) / 2 + j] != 0 &&
                    self->unk_4E0[i * (i + 1) / 2 + j] != 0 && self->unk_4E0[(i + 1) * (i + 2) / 2 + j + 1] != 0 &&
                    self->unk_4E0[(i + 2) * (i + 3) / 2 + j + 2] != 0) {
                    a[i * 3 + j + 3]                 = 3;
                    a[i * 3 + j + 4]                 = 3;
                    a[i * 3 + j + 5]                 = 3;
                    b[i * (i + 1) / 2 + j]           = 3;
                    b[(i + 1) * (i + 2) / 2 + j]     = 3;
                    b[(i + 2) * (i + 3) / 2 + j]     = 3;
                    c[i * (i + 1) / 2 + j]           = 3;
                    c[(i + 1) * (i + 2) / 2 + j + 1] = 3;
                    c[(i + 2) * (i + 3) / 2 + j + 2] = 3;
                    squares++;
                }
            }
        }
    }
    for (i = 0; i < 6; i++) {
        if (a[i] == 1) {
            left++;
        }
        if (b[i] == 1) {
            left++;
        }
        if (c[i] == 1) {
            left++;
        }
        func_0209a0c0(data_ov029_022001ec, b[i], c[i], a[i]);
    }
    return squares == 3 && left == 0;
}
