#include "m2c.h"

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
    u8 unk_000[0x418];
    Button buttons[29];
    s8 unk_574;
    s16 unk_576;
    u8 unk_578[0x48];
    s16 unk_5C0;
    s16 unk_5C2;
    s16 unk_5C4;
} Obj;

void func_ov041_021fccb4();
extern s8 data_ov041_021fede0[];

void func_ov041_021fdec8(Obj *arg0) {
    s16 i;

    arg0->unk_576 = -1;
    arg0->unk_574 = 0;
    arg0->unk_5C4 = 0;
    for (i = 0; i < 27; i++) {
        arg0->buttons[i].id    = data_ov041_021fede0[i];
        arg0->buttons[i].unk_1 = 0;
        arg0->buttons[i].x     = i / 9 * 20 + 0x88;
        arg0->buttons[i].y     = i % 9 * 20 + 6;
        arg0->buttons[i].w     = 20;
        arg0->buttons[i].h     = 20;
        arg0->buttons[i].unk_A = 0;
        arg0->buttons[i].unk_B = 0;
    }
    arg0->buttons[8].unk_A  = 1;
    arg0->buttons[27].id    = 0x65;
    arg0->buttons[27].unk_1 = 0;
    arg0->buttons[27].x     = 0xC7;
    arg0->buttons[27].y     = 0x8D;
    arg0->buttons[27].w     = 0x14;
    arg0->buttons[27].h     = 0x2C;
    arg0->buttons[27].unk_A = 2;
    arg0->buttons[27].unk_B = 0;
    arg0->buttons[28].id    = 0x73;
    arg0->buttons[28].unk_1 = 0;
    arg0->buttons[28].x     = 0xC7;
    arg0->buttons[28].y     = 0x13;
    arg0->buttons[28].w     = 0x14;
    arg0->buttons[28].h     = 0x6D;
    arg0->buttons[28].unk_A = 3;
    arg0->buttons[28].unk_B = 0;
    func_ov041_021fccb4(arg0);
    arg0->unk_5C0 = 0;
    arg0->unk_5C2 = 0x7FFF;
}
