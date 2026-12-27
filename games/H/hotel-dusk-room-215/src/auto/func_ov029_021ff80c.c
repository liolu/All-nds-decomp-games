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

s32 func_02009554(void *, s32);
void func_02089d68(void *, s32, s32, s32, char *);
void func_0208a028(void *, s32);
void func_020d0218(char *, char *);
extern M2C_UNK data_020fd840;
extern M2C_UNK data_02101b44;
extern char data_ov029_02200204[];
extern char data_ov029_0220021c[];
extern char data_ov029_02200238[];
extern char data_ov029_02200244[];

s32 func_ov029_021ff80c(Obj *arg0) {
    char text[32];

    switch (arg0->step) {
        case 0:
            func_0208a028(&data_02101b44, 0);
            switch (arg0->mode) {
                case 0:
                    func_020d0218(text, data_ov029_02200204);
                    break;
                case 1:
                    func_020d0218(text, data_ov029_0220021c);
                    break;
            }
            func_02089d68(&data_02101b44, 0, 0x20, 0x20, data_ov029_02200238);
            func_02089d68(&data_02101b44, 0, 0x20, 0x30, data_ov029_02200244);
            func_02089d68(&data_02101b44, 0, 0x20, 0x40, text);
            arg0->step++;
            break;
        case 1:
            if (func_02009554(&data_020fd840, 3) != 0 || func_02009554(&data_020fd840, 2) != 0) {
                arg0->mode++;
                arg0->mode &= 1;
                arg0->step--;
            }
            if (func_02009554(&data_020fd840, 4) != 0) {
                arg0->step++;
            }
            break;
        case 2:
            arg0->step = 0;
            return 1;
    }
    return 0;
}
