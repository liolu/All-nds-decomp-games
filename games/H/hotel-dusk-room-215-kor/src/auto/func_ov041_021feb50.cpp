#include "m2c.h"

extern "C" {

s32 func_020097c8(...);
void func_0200a038(...);
void func_ov041_021fee34(...);
s32 func_020097b4(...);
s32 func_0200982c(...);
s32 func_02009834(...);
s32 func_020098f8(...);
s32 func_02009938(...);
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_ov041_021ffa24[];
extern u8 data_ov041_021ffa14[];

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

struct Rect {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;

    Rect(s32 l, s32 t, s32 r, s32 b) {
        left   = l;
        top    = t;
        bottom = b;
        right  = r;
    }
    ~Rect() {}
};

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
}

static inline s32 IsInside(s32 px, s32 py, const Rect &r) {
    if (py < r.top) {
        return 0;
    }
    if (py > r.bottom) {
        return 0;
    }
    if (px < r.left) {
        return 0;
    }
    if (px > r.right) {
        return 0;
    }
    return 1;
}

extern "C" void func_ov041_021feb50(Obj *arg0) {
    if (arg0->turn > 0) {
        arg0->turn++;
        if (arg0->turn > 0x20) {
            arg0->turn = 0;
            arg0->key--;
            if (arg0->key < 0) {
                arg0->key = 0x1D;
            }
        }
    } else if (arg0->turn < 0) {
        arg0->turn--;
        if (arg0->turn >= -0x20) {
            return;
        }
        arg0->turn = 0;
        arg0->key++;
        if (arg0->key > 0x1D) {
            arg0->key = 0;
        }
    }
    if (func_020097b4(data_020fdc9a) != 0) {
        s16 x = func_020098f8(data_020fdc9a);
        s16 y = func_02009938(data_020fdc9a);
        s16 i;

        for (i = 0; i < 29; i++) {
            Button *button = &arg0->buttons[i];
            Rect rect(button->x, button->y, button->x + button->w, button->y + button->h);

            if (IsInside(y, x, rect) != 0) {
                if (func_0200982c(data_020fdc9a) == 0) {
                    return;
                }
                func_0200a038(data_020fe0a0, 0, 0x38);
                arg0->selected = i;
                func_ov041_021fee34(arg0);
                return;
            }
        }
    } else {
        arg0->selected = -1;
    }
    if (arg0->turn != 0 || arg0->shown != -1) {
        return;
    }
    if (func_02009834(data_020fdc9a, data_ov041_021ffa14) != 0) {
        arg0->turn    = -1;
        arg0->unk_2B4 = 1;
        func_0200a038(data_020fe0a0, 3, 0x38);
        return;
    }
    if (arg0->unk_2B4 != 0 && func_020097c8(data_020fdc9a, data_ov041_021ffa14) != 0) {
        arg0->turn = -1;
        return;
    }
    if (func_02009834(data_020fdc9a, data_ov041_021ffa24) != 0) {
        arg0->turn    = 1;
        arg0->unk_2B4 = 1;
        func_0200a038(data_020fe0a0, 3, 0x38);
        return;
    }
    if (arg0->unk_2B4 != 0 && func_020097c8(data_020fdc9a, data_ov041_021ffa24) != 0) {
        arg0->turn = 1;
        return;
    }
    arg0->unk_2B4 = 0;
}
