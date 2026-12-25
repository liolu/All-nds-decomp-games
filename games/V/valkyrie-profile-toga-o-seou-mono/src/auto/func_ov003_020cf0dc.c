/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
} Part;

typedef struct {
    u8 unk_00[0x2CC];
    u16 unk_2CC;
    u8 unk_2CE[2];
    u8 unk_2D0;
    u8 unk_2D1;
    u16 unk_2D2;
    u8 unk_2D4[2];
    u8 unk_2D6;
    u8 unk_2D7;
    u8 unk_2D8;
    u8 unk_2D9;
    u8 unk_2DA;
    u8 unk_2DB[3];
    u8 unk_2DE;
    u8 unk_2DF;
} View;

typedef struct {
    u8 unk_00[0x1C];
    View *view;
    u8 unk_20[0xFC];
    s32 unk_11C;
} Scene;

typedef struct {
    u8 unk_00[0xD0];
    Scene *scene;
    u8 unk_D4[4];
    Part *unk_D8[2];
    Part *unk_E0;
    Part *unk_E4[4];
    u8 unk_F4[0x16A];
    u8 unk_25E;
} Window;

void func_02080104(Window *self, u8 visible);
void func_ov003_020cef50(Window *self);

static inline void Part_SetVisible(Part *part, u8 visible) {
    part->visible = visible;
    part->dirty   = 1;
}

static inline void View_Reset(u8 kind, View *view) {
    view->unk_2DF = 0;
    view->unk_2DA = kind;
    view->unk_2D8 = 2;
    view->unk_2DE = 0;
    view->unk_2D0 = 0;
    view->unk_2CC = 0;
    view->unk_2D6 = 0;
    view->unk_2D2 = 0;
}

void func_ov003_020cf0dc(Window *self, u8 visible) {
    int i;

    for (i = 0; i < 2; i++) {
        Part_SetVisible(self->unk_D8[i], visible);
    }
    Part_SetVisible(self->unk_E0, visible);
    for (i = 0; i < 4; i++) {
        Part_SetVisible(self->unk_E4[i], visible);
    }
    func_02080104(self, visible);
    if (self->unk_25E != 0) {
        return;
    }
    if (visible) {
        func_ov003_020cef50(self);
        return;
    }
    View_Reset(self->scene->unk_11C, self->scene->view);
}
