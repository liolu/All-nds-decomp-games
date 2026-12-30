#include "m2c.h"

typedef struct {
    s8 unk_000[0xC];
    s8 unk_00C[0x474 - 0xC];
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

typedef struct {
    s16 cols;
    s16 rows;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 mode;
} Level;

extern Level data_ov029_02200a78[];

void func_ov029_021fe390(Obj *arg0, s16 arg1) {
    Level *lv = &data_ov029_02200a78[arg1];

    arg0->cols    = lv->cols;
    arg0->rows    = lv->rows;
    arg0->unk_4A0 = lv->unk_04;
    arg0->unk_49C = lv->unk_06;
    arg0->unk_4EB = lv->unk_08;
    arg0->unk_4A6 = lv->unk_0A;
    if (lv->mode == 0) {
        s32 i;
        s32 j;
        s32 k;
        s32 l;

        for (i = 0; i < arg0->cols + 1; i++) {
            for (j = 0; j < arg0->rows; j++) {
                arg0->unk_4A8[i][j] = 1;
            }
        }
        for (k = 0; k < arg0->cols; k++) {
            for (l = 0; l < arg0->rows + 1; l++) {
                arg0->unk_4BC[k][l] = 1;
            }
        }
    } else {
        s16 n = 0;
        s16 i;
        s16 j;

        for (i = 0; i < arg0->rows; i++) {
            for (j = 0; j < i + 1; j++, n++) {
                arg0->unk_4CC[n] = 1;
                arg0->unk_4D6[n] = 1;
                arg0->unk_4E0[n] = 1;
            }
        }
        if (arg1 == 4 || arg1 == 6) {
            arg0->unk_4CC[3] = 0;
            arg0->unk_4CC[5] = 0;
            arg0->unk_4D6[3] = 0;
            arg0->unk_4E0[5] = 0;
        } else if (arg1 == 5) {
            arg0->unk_4CC[3] = 0;
            arg0->unk_4CC[5] = 0;
            arg0->unk_4D6[0] = 0;
            arg0->unk_4D6[3] = 0;
            arg0->unk_4E0[0] = 0;
            arg0->unk_4E0[5] = 0;
        } else if (arg1 == 7) {
            arg0->unk_4CC[0] = 0;
            arg0->unk_4CC[5] = 0;
            arg0->unk_4CC[8] = 0;
            arg0->unk_4CC[9] = 0;
            arg0->unk_4D6[0] = 0;
            arg0->unk_4D6[1] = 0;
            arg0->unk_4D6[2] = 0;
            arg0->unk_4D6[9] = 0;
            arg0->unk_4E0[0] = 0;
            arg0->unk_4E0[1] = 0;
            arg0->unk_4E0[2] = 0;
            arg0->unk_4E0[5] = 0;
            arg0->unk_4E0[8] = 0;
            arg0->unk_4E0[9] = 0;
        }
    }
    arg0->mode = lv->mode;
}
