/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6B];
    u8 unk_6B;
} Info;

typedef struct {
    u8 unk_00[4];
    Info *info;
    u8 unk_08[0x44];
    int unk_4C;
} Cursor;

typedef struct {
    u8 unk_00[0x30];
    int state;
    int step;
    u8 unk_38[0x1A];
    u16 number;
    u8 unk_54;
    u8 kind;
    u8 unk_56[5];
    u8 dirty;
} Window;

typedef struct {
    u8 unk_00[0x20];
    Cursor *cursor;
    u8 unk_24[0xC];
    Window *window;
    u8 unk_34[0x550];
    int unk_584;
    u8 unk_588[0x12];
    u8 unk_59A;
} Scene;

static inline int Cursor_GetNumber(Cursor *cursor) {
    if (cursor->unk_4C <= 0) {
        return 0;
    }
    return cursor->unk_4C - 1 + cursor->info->unk_6B;
}

static inline void Window_Open(Window *self, int kind, int number) {
    self->state  = 2;
    self->step   = 0;
    self->kind   = kind;
    self->number = number;
    self->dirty  = 1;
}

void func_ov005_020bfd10(Scene *self) {
    int number     = Cursor_GetNumber(self->cursor);
    Window *window = self->window;

    if (number != 0) {
        if (window != NULL) {
            Window_Open(window, self->unk_584, number);
        }
        self->unk_59A = 1;
        return;
    }
    if (window != NULL) {
        Window_Open(window, self->unk_584, 0);
    }
    self->unk_59A = 0;
}
