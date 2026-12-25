/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0xB];
} Icon;

typedef struct {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[3];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    u8 unk_40[0x38];
} Frame;

typedef struct {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0x1D];
    s16 unk_3A;
    s16 unk_3C;
    u8 unk_3E[4];
    u8 unk_42;
    u8 unk_43;
    u8 unk_44;
    u8 unk_45[3];
    s32 unk_48;
} List;

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

typedef struct {
    u8 unk_00[0xB0];
    u8 dirty[2];
} Screen;

typedef struct {
    u8 unk_00[0x6C];
    Screen *screen;
    Plane plane;
    u8 unk_74[0x10];
    u8 unk_84;
} Cursor;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Texts;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x14];
    s32 unk_3C;
    u8 unk_40[0xA8];
    s32 unk_E8;
    u8 unk_EC[0x5D];
    u8 unk_149;
    u8 unk_14A[0x2D2];
    u8 unk_41C;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    u8 unk_00[0x18];
    Cursor *cursor;
    u8 unk_1C[0x1C];
    u8 unk_38;
    u8 unk_39;
    u8 unk_3A;
    u8 unk_3B;
    Battle *battle;
    Frame *frame;
    Icon *icon;
    Icon *icon2;
    List *list;
    List *list2;
    Icon *icon3;
    u8 unk_58;
    u8 unk_59;
    u8 unk_5A;
    u8 unk_5B;
} Window;

void *func_0204e330(int size);
int func_0207d448(void *widget);
int func_0207d6d8(void *window, int a, int x, int y, int w, int h);
int func_0207d714(void *window, void *child);
int func_0207d7a8(Icon *icon, int id, int x, int y, int w, int h, int text);
int func_0207e09c(Frame *frame, int id, int x, int y, int w, int h);
int func_0207ee34(List *list, int id, int x, int y, int w);
int func_0207f1a4(List *list, int count);
int func_0207f230(List *list);
int func_0207f318(List *list);
extern int data_020a97e8[];
extern int data_020a98d8[];
extern Global data_020bcc00;
extern Texts *data_020be12c;

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

void func_ov003_020c0998(Window *self, u8 kind) {
    Frame *frame;
    Icon *icon;
    Icon *icon2;
    List *list;
    List *list2;
    Icon *icon3;
    Cursor *cursor;

    self->battle = data_020bcc00.battle;
    self->unk_58 = self->battle->unk_149;
    self->unk_59 = kind;
    func_0207d6d8(self, 0, 0, 3, 0x20, 4);
    frame = func_0204e330(0x78);
    if (frame != NULL) {
        func_0207d448(frame);
        frame->vtable = data_020a98d8;
        frame->unk_2C = 0;
        frame->unk_28 = 0;
        frame->unk_24 = 0;
        frame->unk_20 = 0;
        frame->unk_3C = 0;
        frame->unk_38 = 0;
        frame->unk_34 = 0;
        frame->unk_30 = 0;
    }
    self->frame = frame;
    func_0207d714(self, frame);
    func_0207e09c(frame, 0, 3, 0x20, 4, 6);
    icon = func_0204e330(0x28);
    if (icon != NULL) {
        func_0207d448(icon);
        icon->vtable = data_020a97e8;
    }
    self->icon = icon;
    func_0207d714(self, icon);
    func_0207d7a8(icon, 1, 1, 4, 1, 2, 0);
    icon->unk_1C = 0;
    icon->unk_1A = 1;
    icon2        = func_0204e330(0x28);
    if (icon2 != NULL) {
        func_0207d448(icon2);
        icon2->vtable = data_020a97e8;
    }
    self->icon2 = icon2;
    func_0207d714(self, icon2);
    func_0207d7a8(icon2, 3, 3, 4, 0x1D, 2, self->battle->unk_3C + 0x506);
    icon2->unk_1C = 0;
    icon2->unk_1A = 1;
    list          = func_0204e330(0x4C);
    if (list != NULL) {
        func_0207f318(list);
    }
    self->list = list;
    func_0207d714(self, list);
    func_0207ee34(list, 5, 4, 0x12, 2);
    list->unk_3C = 2;
    list->unk_1C = 0;
    list->unk_1A = 1;
    list2        = func_0204e330(0x50);
    if (list2 != NULL) {
        func_0207f230(list2);
    }
    self->list2 = list2;
    func_0207d714(self, list2);
    func_0207ee34(list2, 0x1B, 4, 3, 2);
    list2->unk_3C = 3;
    func_0207f1a4(list2, 2);
    list2->unk_1C = 0;
    list2->unk_1A = 1;
    icon3         = func_0204e330(0x28);
    if (icon3 != NULL) {
        func_0207d448(icon3);
        icon3->vtable = data_020a97e8;
    }
    self->icon3 = icon3;
    func_0207d714(self, icon3);
    func_0207d7a8(icon3, 1, 0x1B, 3, 3, 1, data_020be12c->unk_10 + 0x1F8);
    icon3->unk_1C = 0;
    icon3->unk_1A = 1;
    cursor        = self->cursor;
    if (cursor != NULL) {
        cursor->unk_84 = 0;
        Screen_SetDirty(cursor->screen, cursor->plane);
    }
    self->unk_3A = 0;
    self->unk_38 = 1;
    self->unk_5B = 0;
    self->unk_5A = 0;
}
