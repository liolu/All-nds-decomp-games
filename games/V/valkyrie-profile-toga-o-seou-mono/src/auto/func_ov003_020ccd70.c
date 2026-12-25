/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Keys {
    /* 0x00 */ u8 unk_00[6];
    /* 0x06 */ u16 pressed;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 repeated;
} Keys;

typedef struct Party {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ u8 ids[4];
} Party;

typedef struct Portrait {
    /* 0x000 */ u8 unk_000[0x12C];
    /* 0x12C */ u8 id;
    /* 0x12D */ u8 unk_12D[2];
    /* 0x12F */ u8 request;
} Portrait;

typedef struct Viewer {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ Portrait *portrait;
} Viewer;

typedef struct Frame {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B[0x4F];
    /* 0x6A */ u8 x;
    /* 0x6B */ u8 y;
    /* 0x6C */ u8 width;
    /* 0x6D */ u8 height;
    /* 0x6E */ u8 unk_6E[7];
    /* 0x75 */ u8 focused;
} Frame;

typedef struct Mark {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0xF];
    /* 0x2C */ int x;
    /* 0x30 */ int y;
} Mark;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ int unk_38;
    /* 0x3C */ Party *party;
    /* 0x40 */ Viewer *viewer;
    /* 0x44 */ Frame *frame;
    /* 0x48 */ u8 unk_48[0x20];
    /* 0x68 */ Mark *mark;
    /* 0x6C */ int cursor; /* 1-based */
    /* 0x70 */ int selected;
    /* 0x74 */ int unk_74;
    /* 0x78 */ int result;
    /* 0x7C */ int index;
} Window;

extern Keys data_020bd600;
extern void func_02067800(int id, int arg1);

static inline void Portrait_Request(Portrait *portrait, u8 id) {
    portrait->id      = id;
    portrait->request = 3;
}

static inline void Window_ShowPortrait(Window *self) {
    Portrait_Request(self->viewer->portrait, self->party->ids[self->cursor - 1]);
}

static inline void Frame_SetRect(Frame *frame, u8 x, u8 y, u8 width, u8 height) {
    frame->x      = x;
    frame->y      = y;
    frame->width  = width;
    frame->height = height;
    frame->dirty  = 1;
}

static inline void Window_ShowCursor(Window *self, int cursor) {
    int y = (cursor - 1) * 4;

    Frame_SetRect(self->frame, 0, y + 4, 8, 4);
}

static inline void Frame_SetFocused(Frame *frame, int focused) {
    frame->focused = focused;
    frame->dirty   = 1;
}

static inline void Mark_SetVisible(Mark *mark, int visible) {
    mark->visible = visible;
    mark->dirty   = 1;
}

static inline void Mark_SetPos(Mark *mark, int x, int y) {
    mark->x = x;
    mark->y = y;
}

void func_ov003_020ccd70(Window *self) {
    int cursor;

    if (self->step == 0) {
        Window_ShowPortrait(self);
        Window_ShowCursor(self, self->cursor);
        Frame_SetFocused(self->frame, 1);
        Mark_SetVisible(self->mark, 0);
        self->step++;
    }
    cursor = self->cursor;
    if (data_020bd600.repeated & 0x40) {
        cursor--;
        if (cursor < 1) {
            cursor = 4;
        }
    } else if (data_020bd600.repeated & 0x80) {
        cursor++;
        if (cursor > 4) {
            cursor = 1;
        }
    }
    if (cursor != self->cursor) {
        self->cursor = cursor;
        Window_ShowCursor(self, self->cursor);
        Window_ShowPortrait(self);
        func_02067800(3, 1);
        return;
    }
    if (data_020bd600.pressed & 1) {
        self->result = self->cursor;
        self->index  = self->cursor - 1;
        func_02067800(0, 1);
        self->selected = self->cursor;
        Mark_SetPos(self->mark, 0x2A << 12, ((self->selected - 1) * 0x20 + 0x40) << 12);
        Mark_SetVisible(self->mark, 1);
    } else if (data_020bd600.pressed & 2) {
        self->result = -1;
        func_02067800(1, 0);
    }
    if (self->result != 0) {
        Frame_SetFocused(self->frame, 0);
        self->state = 0;
    }
}
