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

void func_ov029_021fd478(Obj *, s32, s32, s32);
s32 func_ov029_021ffa00(Obj *, u8 *, s32, s32, s32, s32, s32, s32);

void func_ov029_021fdd60(Obj *arg0) {
    int n = 0;
    s32 i;
    s32 j;
    s32 x;
    s32 y;

    for (i = 0; i < arg0->cols; i++) {
        for (j = 0; j < i + 1; n++, j++) {
            x = arg0->unk_49C - i * 3 + j * 6;
            y = arg0->unk_4A0;
            if (arg0->unk_4CC[n] == 1) {
                func_ov029_021fd478(arg0, x + 1, y + (i + 1) * 6, 0);
            } else if (arg0->unk_4CC[n] == 2) {
                func_ov029_021ffa00(arg0, &arg0->unk_4CC[n], x + 1, y + (i + 1) * 6, 0, 0xA, -10, 0x50);
            }
            x = arg0->unk_49C - i * 3;
            y = arg0->unk_4A0;
            if (arg0->unk_4D6[n] == 1) {
                func_ov029_021fd478(arg0, x + j * 6, y + (i + 1) * 6, 0x2AAA);
            } else if (arg0->unk_4D6[n] == 2) {
                func_ov029_021ffa00(arg0, &arg0->unk_4D6[n], x + j * 6, y + (i + 1) * 6, 0x2AAA, -20, 0xA, 0x50);
            }
            x = arg0->unk_49C - i * 3 + (j + 1) * 6 - 1;
            y = arg0->unk_4A0;
            if (arg0->unk_4E0[n] == 1) {
                func_ov029_021fd478(arg0, x, y + (i + 1) * 6, 0x5555);
            } else if (arg0->unk_4E0[n] == 2) {
                func_ov029_021ffa00(arg0, &arg0->unk_4E0[n], x, y + (i + 1) * 6, 0x5555, 0x14, 0xA, 0x50);
            }
        }
    }
}
