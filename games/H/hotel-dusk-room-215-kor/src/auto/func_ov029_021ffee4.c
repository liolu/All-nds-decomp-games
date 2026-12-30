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

void func_02027654(void *, s32);
void func_ov029_021fe29c(Obj *);
void func_ov029_021fe794(Obj *);
void func_ov029_021fe390(Obj *, s16);
void func_02065968(Obj *);
s32 func_02082270(void *, s32);
void func_ov029_021fea04(Obj *);
extern M2C_UNK data_0210c074;

s32 func_ov029_021ffee4(Obj *arg0) {
    switch (arg0->step) {
        case 0:
            func_02027654(arg0->unk_00C, 0x3C);
            if (arg0->unk_4A4 == -1) {
                switch (arg0->mode) {
                    case 0:
                        func_ov029_021fe29c(arg0);
                        break;
                    case 1:
                        func_ov029_021fe794(arg0);
                        break;
                }
            } else {
                func_ov029_021fe390(arg0, arg0->unk_4A4);
            }
            arg0->unk_4EA = 0;
            arg0->step++;
            break;
        case 1:
            arg0->step++;
            break;
        case 2:
            arg0->step++;
            break;
        case 3:
            func_02065968(arg0);
            arg0->step++;
            break;
        case 4:
            if (func_02082270(&data_0210c074, 0) != 0) {
                func_ov029_021fea04(arg0);
                arg0->unk_484 = 1;
                arg0->step    = 0;
                return 1;
            }
            break;
    }
    return 0;
}
