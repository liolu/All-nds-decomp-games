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

s32 func_ov029_021fe4c0(Obj *, s32, s32);
s32 func_ov029_021fe514(Obj *, s32, s32);
void func_0200a048(void *, s32, s32);
extern M2C_UNK data_020fe160;

s32 func_ov029_021fdff0(Obj *arg0) {
    int i;
    int j;
    int k;

    for (i = 0; i < arg0->cols + 1; i++) {
        for (j = 0; j < arg0->rows; j++) {
            if (arg0->unk_4A8[i][j] != 0) {
                if (func_ov029_021fe4c0(arg0, arg0->unk_49C + j * 6 - 1, arg0->unk_4A0 + (s32) i * 6) != 0) {
                    arg0->unk_4A8[i][j] = 2;
                    arg0->unk_490       = 1;
                    arg0->unk_4EA++;
                    func_0200a048(&data_020fe160, 1, 8);
                    return 1;
                }
            }
        }
    }
    for (k = 0; k < arg0->cols; k++) {
        for (i = 0; i < arg0->rows + 1; i++) {
            if (arg0->unk_4BC[k][i] != 0) {
                if (func_ov029_021fe514(arg0, arg0->unk_49C + i * 6 - 1, arg0->unk_4A0 + (s32) k * 6) != 0) {
                    arg0->unk_4BC[k][i] = 2;
                    arg0->unk_490       = 1;
                    arg0->unk_4EA++;
                    func_0200a048(&data_020fe160, 1, 8);
                    return 1;
                }
            }
        }
    }
    return 0;
}
