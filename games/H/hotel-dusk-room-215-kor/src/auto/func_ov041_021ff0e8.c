#include "m2c.h"

void func_0208ad44();
void func_020c37e8();
void func_020c38a4();
extern u8 data_02101f88[];
extern u8 data_ov041_021ff8bc[];
extern s16 data_ov041_021ffa00[];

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

u64 func_020c2cdc(void);
s32 func_0208b05c_usa();
void func_0208c234(void *, s32, s16, s16, void *);

void func_ov041_021ff0e8(Obj *arg0) {
    s8 text[16];
    u32 time = (u32) ((u64) (func_020c2cdc() * 64) / 0x82EA % 1000);

    func_0208ad44(data_02101f88, 0);
    func_0208c234(data_02101f88, 0, 0x10, 0x20, arg0->line[0]);
    func_0208c234(data_02101f88, 0, 0x10, 0x30, arg0->line[1]);
    if (arg0->shown != -1 && arg0->shown < 0x10) {
        if (arg0->shownRow != 0) {
            func_0208c234(data_02101f88, 0, 0x10, 0x48, arg0->code[0]);
        }
        func_020c37e8(text, 0, 0x10);
        func_020c38a4(arg0->code[arg0->shownRow], text, arg0->shown);
        func_0208c234(data_02101f88, 0, 0x10, arg0->shownRow * 16 + 0x48, text);
    }
    if (time >= 500) {
        return;
    }
    func_0208c234(data_02101f88, 0, arg0->length * data_ov041_021ffa00[1] + 0x10, arg0->row * 16 + 0x20, data_ov041_021ff8bc);
    if (arg0->shown != -1 && arg0->shown < 0x10) {
        func_0208c234(data_02101f88, 0, arg0->shown * data_ov041_021ffa00[1] + 0x10, arg0->shownRow * 16 + 0x48,
                      data_ov041_021ff8bc);
    } else {
        func_0208c234(data_02101f88, 0, 0x10, 0x48, data_ov041_021ff8bc);
    }
}
