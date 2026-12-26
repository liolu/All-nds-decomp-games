/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Line {
    /* 0x000 */ u8 x;
    /* 0x001 */ u8 y;
    /* 0x002 */ u8 right;
    /* 0x003 */ u8 bottom;
    /* 0x004 */ s32 mode;
    /* 0x008 */ s32 font;
    /* 0x00C */ u16 text[0x100];
};

struct Message {
    virtual ~Message();
    /* 0x0004 */ Message *next;
    /* 0x0008 */ Message *prev;
    /* 0x000C */ Line lines[0x20];
    /* 0x418C */ u32 time;
    /* 0x4190 */ s32 wait;
    /* 0x4194 */ u8 count;
    /* 0x4196 */ s16 y;
};

struct List {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void remove(Message *message);
    /* 0x04 */ void *endVtable;
    /* 0x08 */ Message *next;
    /* 0x0C */ Message *prev;

    Message *end() {
        return (Message *) &this->endVtable;
    }
};

struct BitmapData {
    /* 0x00 */ s32 unk_00[5];
};

struct BitmapVtable {
    void *v0;
    void (*fill)(void *self, s32 color);
};

struct Bitmap : BitmapData {
    /* 0x14 */ BitmapVtable *vtable;

    void fill(s32 color) {
        this->vtable->fill(this, color);
    }
};

struct Canvas {
    /* 0x00 */ s32 unk_00[4];
    /* 0x10 */ Bitmap bitmap;
    /* 0x28 */ s32 unk_28[6];
    /* 0x40 */ s32 color;
};

struct Window {
    /* 0x000 */ u8 unk_000[0x804];
    /* 0x804 */ s32 x;
    /* 0x808 */ s32 y;
    /* 0x80C */ u8 unk_80C[5];
    /* 0x811 */ u8 dirty;

    void setPosition(s32 px, s32 py) {
        this->x     = px;
        this->y     = py;
        this->dirty = 1;
    }
};

struct Self {
    /* 0x00 */ u8 unk_00[0x19];
    /* 0x19 */ u8 state;
    /* 0x1C */ u32 time;
    /* 0x20 */ s32 wait;
    /* 0x24 */ List list;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ Message *message;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ Canvas *canvas;
    /* 0x44 */ Window *window;
};

extern "C" {
void func_ov008_020c60ac(Canvas *canvas, s32 font);
void func_ov008_020c5fc4(Canvas *canvas, u16 *text, s32 x, s32 y, u8 right, u8 bottom, s32 mode);
void func_ov008_020c5c30(Canvas *canvas, u16 *text, int x, int y, int align);
void func_ov008_020ccf64(Window *window, u8 color);

void func_ov008_020c5614(Self *self) {
    switch (self->state) {
        case 0: {
            self->message    = 0;
            Message *message = self->list.prev;
            if (message == self->list.end()) {
                return;
            }
            self->message = message;
            self->state++;
            break;
        }
        case 1: {
            if (self->time < self->message->time) {
                return;
            }
            self->canvas->bitmap.fill(15);
            self->window->setPosition(0, self->message->y);
            u8 i;
            u8 count = self->message->count;
            for (i = 0; i < count; i++) {
                Line *line = &self->message->lines[i];
                func_ov008_020c60ac(self->canvas, line->font);
                func_ov008_020c5fc4(self->canvas, line->text, line->x, line->y, line->right, line->bottom, line->mode);
                func_ov008_020c5c30(self->canvas, line->text, 0, 0, 3);
            }
            self->state++;
            break;
        }
        case 2: {
            if (self->time % 3 != 0) {
                return;
            }
            s32 color = self->canvas->color + 1;
            if (color > 15) {
                color      = 15;
                self->wait = self->message->wait;
                self->state++;
            }
            self->canvas->color = color;
            func_ov008_020ccf64(self->window, color);
            break;
        }
        case 3:
            if (--self->wait >= 0) {
                return;
            }
            self->list.remove(self->message);
            if (self->message != 0) {
                delete self->message;
                self->message = 0;
            }
            self->state++;
            break;
        case 4: {
            if (self->time % 3 != 0) {
                return;
            }
            s32 color = self->canvas->color - 1;
            if (color < 0) {
                color       = 0;
                self->state = 0;
            }
            self->canvas->color = color;
            func_ov008_020ccf64(self->window, color);
            break;
        }
    }
}
}
