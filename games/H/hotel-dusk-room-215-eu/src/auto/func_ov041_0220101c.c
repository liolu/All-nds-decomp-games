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
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    s16 state;
    u8 unk_2AE[0xA];
    u8 camera[0x160];
    Button buttons[29];
    u8 hidden;
    s16 selected;
    u8 unk_578[0x48];
    s16 alpha;
    u16 color;
    s16 inset;
    s16 key;
    s16 scroll;
} Obj;

void func_0208ae08();
void func_02028880(void *, s32, s32, s16, s16, s16, s16, s16, s16, s16, s16, s32, s32, s32, u16, s32);
void func_02085af4();
u16 func_02028e00(void *);
extern Rect data_ov041_02202820[];
extern u8 data_02101a58[];

void func_ov041_0220101c(Obj *arg0) {
    if (arg0->state < 3) {
        return;
    }
    if (arg0->state > 8) {
        return;
    }
    func_0208ae08(arg0->camera);
    if (arg0->hidden == 0) {
        func_02028880(arg0->unk_00C, 6, 1, data_ov041_02202820[3].top, data_ov041_02202820[3].left,
                      (data_ov041_02202820[3].bottom - data_ov041_02202820[3].top),
                      (data_ov041_02202820[3].right - data_ov041_02202820[3].left), data_ov041_02202820[3].top,
                      data_ov041_02202820[3].left, (data_ov041_02202820[3].bottom - data_ov041_02202820[3].top),
                      (data_ov041_02202820[3].right - data_ov041_02202820[3].left), 0xE66, 0x1F, 2, 0x7FFF, 0);
    }
    if (arg0->selected != -1) {
        Button *button = &arg0->buttons[arg0->selected];

        func_02028880(arg0->unk_00C, 6, 1, button->y, button->x, button->h, button->w, button->y, button->x, button->h,
                      button->w, 0xE66, 0x1F, 2, func_02028e00(arg0->unk_00C), 0);
        func_02028880(arg0->unk_00C, 1, 0, button->y, button->x, button->h, button->w, button->y, button->x, button->h,
                      button->w, 0xCCD, 0x12, 2, 0x7FFF, 0);
    }
    if (arg0->alpha != 0) {
        func_02028880(arg0->unk_00C, 6, 1, 0, (s16) (arg0->inset + 8), 0x84, (s16) (0x70 - arg0->inset * 2), 0, 8, 0x84, 0x70,
                      0xE66, arg0->alpha, 2, arg0->color, 0);
    }
    if (arg0->scroll != 0) {
        s16 pos;
        s16 next;

        if (arg0->scroll < 0) {
            pos  = arg0->scroll + 0x20;
            next = arg0->key + 1;
            if (next > 0x1D) {
                next = 0;
            }
        } else {
            pos  = arg0->scroll - 0x20;
            next = arg0->key - 1;
            if (next < 0) {
                next = 0x1D;
            }
        }
        func_02028880(arg0->unk_00C, 6, 2, 0x93, (s16) (arg0->scroll + 0x1F), 0x20, 0x20, 0, (s16) (arg0->key * 32), 0x20,
                      0x20, 0x119A, 0x1F, 0, 0x7FFF, 0);
        func_02028880(arg0->unk_00C, 6, 2, 0x93, (s16) (pos + 0x1F), 0x20, 0x20, 0, (s16) (next * 32), 0x20, 0x20, 0x119A,
                      0x1F, 0, 0x7FFF, 0);
    } else {
        func_02028880(arg0->unk_00C, 6, 2, 0x93, 0x1F, 0x20, 0x20, 0, (s16) (arg0->key * 32), 0x20, 0x20, 0x119A, 0x1F, 0,
                      0x7FFF, 0);
    }
    func_02085af4(data_02101a58, 6, 0, 0x1000, 0x1F, 0, 0x7FFF, 0);
}
