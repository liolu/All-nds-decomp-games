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

s32 func_0200953c(void *, s32);
void func_0208a12c(void *, s32, s32, s32, char *);
void func_0208a3ac(void *, s32);
void func_020d0504(char *, char *);
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_02102044;
extern char data_ov029_02200284[];
extern char data_ov029_0220029c[];
extern char data_ov029_022002b8[];
extern char data_ov029_022002c4[];

s32 func_ov029_021ff88c(Obj *arg0) {
    char text[32];

    switch (arg0->step) {
        case 0:
            func_0208a3ac(&data_02102044, 0);
            switch (arg0->mode) {
                case 0:
                    func_020d0504(text, data_ov029_02200284);
                    break;
                case 1:
                    func_020d0504(text, data_ov029_0220029c);
                    break;
            }
            func_0208a12c(&data_02102044, 0, 0x20, 0x20, data_ov029_022002b8);
            func_0208a12c(&data_02102044, 0, 0x20, 0x30, data_ov029_022002c4);
            func_0208a12c(&data_02102044, 0, 0x20, 0x40, text);
            arg0->step++;
            break;
        case 1:
            if (func_0200953c(&data_020fdd40, 3) != 0 || func_0200953c(&data_020fdd40, 2) != 0) {
                arg0->mode++;
                arg0->mode &= 1;
                arg0->step--;
            }
            if (func_0200953c(&data_020fdd40, 4) != 0) {
                arg0->step++;
            }
            break;
        case 2:
            arg0->step = 0;
            return 1;
    }
    return 0;
}
