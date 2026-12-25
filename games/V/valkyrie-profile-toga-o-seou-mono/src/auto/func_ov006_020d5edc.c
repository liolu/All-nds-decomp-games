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

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Texts;

typedef struct {
    u8 unk_00[0x3C];
    Frame *frame;
    Icon *icon;
    List *list;
    u8 unk_48;
    u8 unk_49;
    u8 unk_4A;
    u8 unk_4B;
    u8 unk_4C;
} Window;

void *func_0204e330(int size);
int func_0207d448(void *widget);
int func_0207d6d8(void *window, int a, int x, int y, int w, int h);
int func_0207d714(void *window, void *child);
int func_0207d7a8(Icon *icon, int id, int x, int y, int w, int h, int text);
int func_0207e09c(Frame *frame, int id, int x, int y, int w, int h);
int func_0207ee34(List *list, int id, int x, int y, int w);
int func_0207f318(List *list);
extern int data_020a97e8[];
extern int data_020a98d8[];
extern Texts *data_020be12c;

void func_ov006_020d5edc(Window *self, u8 kind) {
    Frame *frame;
    Icon *icon;
    List *list;

    func_0207d6d8(self, 0, 0, 0x11, 0x1C, 4);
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
    func_0207e09c(frame, 0, 0x11, 0x1C, 4, 0);
    frame->unk_1C = 0;
    frame->unk_1A = 1;
    icon          = func_0204e330(0x28);
    if (icon != NULL) {
        func_0207d448(icon);
        icon->vtable = data_020a97e8;
    }
    self->icon = icon;
    func_0207d714(self, icon);
    func_0207d7a8(icon, 1, 1, 0x11, 3, 1, data_020be12c->unk_10 + 0x170);
    icon->unk_1C = 0;
    icon->unk_1A = 1;
    list         = func_0204e330(0x4C);
    if (list != NULL) {
        func_0207f318(list);
    }
    self->list = list;
    func_0207d714(self, list);
    func_0207ee34(list, 1, 0x12, 0x1A, 2);
    list->unk_3A = 1;
    list->unk_3C = 2;
    list->unk_1C = 0;
    list->unk_1A = 1;
    self->unk_48 = kind;
    self->unk_49 = 0;
    self->unk_4A = self->unk_4B = self->unk_4C = 0;
}
