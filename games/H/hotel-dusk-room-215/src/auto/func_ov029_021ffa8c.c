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

s32 func_ov029_021ffa8c(Obj *arg0) {
    switch (arg0->unk_48E) {
        case 0:
            arg0->unk_490 = 1;
            arg0->unk_478 += 0x1E;
            arg0->unk_47C += 0x28;
            arg0->unk_480 += 0x80;
            if (arg0->unk_480 >= 0x1000U) {
                arg0->unk_48E++;
            }
            break;
        case 1:
            arg0->unk_478 += 0x100;
            arg0->unk_47C += 0x200;
            if (arg0->unk_47C >= 0x1000) {
                arg0->unk_48E++;
            }
            break;
        case 2:
            if (arg0->unk_488 != 0) {
                *arg0->unk_488 = 0;
                arg0->unk_488  = 0;
            }
            arg0->unk_478 = 0;
            arg0->unk_47C = 0;
            arg0->unk_480 = 0;
            arg0->unk_48E = 0;
            arg0->unk_490 = 0;
            return 0;
    }
    return 1;
}
