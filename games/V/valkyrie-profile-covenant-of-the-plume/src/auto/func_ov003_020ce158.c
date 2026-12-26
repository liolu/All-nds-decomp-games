/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B[0x29];
    u8 shown;
    u8 unk_45[3];
    s32 value;
} Widget;

typedef struct {
    u8 unk_00[0x72];
    u16 id;
} Item;

typedef struct {
    u8 unk_00[0x11C];
    s32 index;
    Item *item;
} Battle;

typedef struct {
    u8 unk_00[0xCC];
    Battle *battle;
    Widget *text;
    u16 **lines;
    s32 capacity;
    s32 lineCount;
    u8 unk_E0;
    u8 fontId;
} Window;

typedef struct {
    u16 *data;
    u8 unk_04[0x10];
} FontSlot;

typedef struct {
    u8 unk_00[0x18];
    FontSlot slots[1];
} FontList;

extern void *data_020b8a98;
extern FontList *data_020be12c;

void func_0204e548(void *heap, void *p);
void *func_0204e558(void *heap, int size);
void func_020683b0(u16 **out, int a, int msg, u16 *data);
void func_02080220(Window *self, int a, int b);
void func_ov003_020bea74(Battle *battle, int arg1, int arg2, int arg3, int arg4);

static inline void Widget_Show(Widget *w, u8 shown, s32 value) {
    w->shown = shown;
    w->value = value;
    w->dirty = 1;
}

void func_ov003_020ce158(Window *self) {
    u16 *out;
    u16 *p;
    u16 **lines;
    int count;
    int index;
    Battle *battle;
    u16 *data;

    self->capacity = 0x20;
    if (self->lines != NULL) {
        func_0204e548(data_020b8a98, self->lines);
    }
    self->lines = func_0204e558(data_020b8a98, self->capacity * 4);
    battle      = self->battle;
    index       = battle->index;
    data        = data_020be12c->slots[self->fontId - 1].data;
    func_020683b0(&out, 0, index - 1 + (battle->item->id == 0xB9 ? 0x55 : 0x39), data);
    p     = out;
    lines = self->lines;
    count = 0;
next:
    if (*p == 0) {
        goto done;
    }
    *lines++ = p;
    count++;
scan: {
    u16 c = *p++;
    if (c == 0) {
        goto done;
    }
    if (c != 10) {
        goto scan;
    }
}
    goto next;
done:
    self->lineCount = count;
    func_02080220(self, 0, 0);
    Widget_Show(self->text, self->unk_E0, index + 0x4D);
    func_ov003_020bea74(self->battle, self->fontId, index, self->fontId, index + 0x1C);
}
