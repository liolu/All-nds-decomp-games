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

s32 func_ov029_021fe118(s16, s16, s16 *);
s32 func_020097dc(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fdc60;
extern s16 data_ov029_022000cc[];
extern s16 data_ov029_022000ac[];
extern s16 data_ov029_022000bc[];

s32 func_ov029_021fe1d0(Obj *arg0) {
    s32 x;
    s32 y;
    s32 i;
    s32 j;
    int n;

    if (func_020097dc(&data_020fd85a) == 0) {
        return 0;
    }
    n = 0;
    x = func_02009920(&data_020fd85a);
    y = func_02009960(&data_020fd85a) - 0x20;
    for (i = 0; i < arg0->cols; i++) {
        s32 indent = i * 3;
        for (j = 0; j < i + 1; n++, j++) {
            if (arg0->unk_4CC[n] == 1) {
                if (func_ov029_021fe118(x - (arg0->unk_49C - indent + j * 6 + 1) * 8, y - (arg0->unk_4A0 + (i + 1) * 6) * 8,
                                        data_ov029_022000cc) != 0) {
                    arg0->unk_4CC[n] = 2;
                    arg0->unk_4EA++;
                    func_0200a060(&data_020fdc60, 1, 8);
                    return 1;
                }
            }
            if (arg0->unk_4D6[n] == 1) {
                if (func_ov029_021fe118(x - (arg0->unk_49C - indent + j * 6) * 8, y - (arg0->unk_4A0 + (i + 1) * 6) * 8,
                                        data_ov029_022000ac) != 0) {
                    arg0->unk_4D6[n] = 2;
                    arg0->unk_4EA++;
                    func_0200a060(&data_020fdc60, 1, 8);
                    return 1;
                }
            }
            if (arg0->unk_4E0[n] == 1) {
                if (func_ov029_021fe118(x - (arg0->unk_49C - indent + (j + 1) * 6 - 1) * 8,
                                        y - (arg0->unk_4A0 + (i + 1) * 6) * 8, data_ov029_022000bc) != 0) {
                    arg0->unk_4E0[n] = 2;
                    arg0->unk_4EA++;
                    func_0200a060(&data_020fdc60, 1, 8);
                    return 1;
                }
            }
        }
    }
    return 0;
}
