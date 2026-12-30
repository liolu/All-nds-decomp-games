#include "m2c.h"

void func_0208b83c();
void func_020c5b58();
void func_020c5bec();
extern u8 data_02105024[];
extern u8 data_ov041_022023e4[];

typedef struct {
    s8 id;
    s8 unk_1;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s8 unk_A;
    s8 unk_B;
} Button;

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    u8 unk_000[0x2B4];
    s16 unk_2B4;
    u8 unk_2B6[0x162];
    Button buttons[29];
    s8 unk_574;
    s16 selected;
    s8 line[2][0x10];
    s8 code[2][0x10];
    s16 length;
    s16 row;
    s16 shown;
    s16 shownRow;
    u8 unk_5C0[6];
    s16 key;
    s16 turn;
} Obj;

u64 func_020c4f40(void);
s32 func_0208c870();
void func_0208b57c(void *, s32, s16, s16, void *);

void func_ov041_02201b2c(Obj *arg0) {
    s8 text[16];
    u32 time = (u32) ((u64) (func_020c4f40() * 64) / 0x82EA % 1000);
    s16 width;
    s16 i;

    func_0208b83c(data_02105024, 0);
    func_0208b57c(data_02105024, 0, 0x10, 0x20, arg0->line[0]);
    func_0208b57c(data_02105024, 0, 0x10, 0x30, arg0->line[1]);
    if (arg0->shown != -1 && arg0->shown < 0x10) {
        if (arg0->shownRow != 0) {
            func_0208b57c(data_02105024, 0, 0x10, 0x48, arg0->code[0]);
        }
        func_020c5b58(text, 0, 0x10);
        func_020c5bec(arg0->code[arg0->shownRow], text, arg0->shown);
        func_0208b57c(data_02105024, 0, 0x10, arg0->shownRow * 16 + 0x48, text);
    }
    if (time >= 500) {
        return;
    }
    width = 0;
    if ((u16) arg0->row <= 1) {
        for (i = 0; i < arg0->length; i++) {
            width += func_0208c870(data_02105024, arg0->line[arg0->row][i]);
        }
    }
    if (arg0->row == 0 && arg0->length == 0xF) {
        func_0208b57c(data_02105024, 0, 0x10, 0x30, data_ov041_022023e4);
    } else {
        func_0208b57c(data_02105024, 0, width + 0x10, arg0->row * 16 + 0x20, data_ov041_022023e4);
    }
    if (arg0->shown != -1 && arg0->shown < 0x10) {
        width = 0;
        if ((u16) arg0->shownRow <= 1) {
            for (i = 0; i < arg0->shown; i++) {
                width += func_0208c870(data_02105024, arg0->code[arg0->shownRow][i]);
            }
        }
        func_0208b57c(data_02105024, 0, width + 0x10, arg0->shownRow * 16 + 0x48, data_ov041_022023e4);
    } else {
        func_0208b57c(data_02105024, 0, 0x10, 0x48, data_ov041_022023e4);
    }
}
