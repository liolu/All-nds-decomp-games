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

s32 func_020095e8(void *, s32);
void func_0208b57c(void *, s32, s32, s32, char *);
void func_0208b83c(void *, s32);
void func_020d23c0(char *, char *);
extern M2C_UNK data_02100d20;
extern M2C_UNK data_02105024;
extern char data_ov029_02203744[];
extern char data_ov029_0220375c[];
extern char data_ov029_02203778[];
extern char data_ov029_02203784[];

s32 func_ov029_02202d4c(Obj *arg0) {
    char text[32];

    switch (arg0->step) {
        case 0:
            func_0208b83c(&data_02105024, 0);
            switch (arg0->mode) {
                case 0:
                    func_020d23c0(text, data_ov029_02203744);
                    break;
                case 1:
                    func_020d23c0(text, data_ov029_0220375c);
                    break;
            }
            func_0208b57c(&data_02105024, 0, 0x20, 0x20, data_ov029_02203778);
            func_0208b57c(&data_02105024, 0, 0x20, 0x30, data_ov029_02203784);
            func_0208b57c(&data_02105024, 0, 0x20, 0x40, text);
            arg0->step++;
            break;
        case 1:
            if (func_020095e8(&data_02100d20, 3) != 0 || func_020095e8(&data_02100d20, 2) != 0) {
                arg0->mode++;
                arg0->mode &= 1;
                arg0->step--;
            }
            if (func_020095e8(&data_02100d20, 4) != 0) {
                arg0->step++;
            }
            break;
        case 2:
            arg0->step = 0;
            return 1;
    }
    return 0;
}
