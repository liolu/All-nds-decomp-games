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

s32 func_ov029_021fea70(Obj *);
s32 func_ov029_021fecd0(Obj *);
void func_ov029_021fea04(Obj *);
s32 func_ov029_02200588(Obj *);
s32 func_ov029_021fefdc(Obj *);

s32 func_ov029_021fffe8(Obj *arg0) {
    switch (arg0->step) {
        case 0:
            if (arg0->mode == 0) {
                if (func_ov029_021fea70(arg0) != 0) {
                } else {
                    break;
                }
            } else {
                if (func_ov029_021fecd0(arg0) != 0) {
                } else {
                    break;
                }
            }
            func_ov029_021fea04(arg0);
            arg0->step++;
            break;
        case 1:
            if (func_ov029_02200588(arg0) == 0) {
                arg0->step++;
            }
            break;
        case 2:
            if (arg0->unk_490 == 0) {
                arg0->step++;
            }
            break;
        case 3:
            arg0->step = 0;
            if (func_ov029_021fefdc(arg0) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}
