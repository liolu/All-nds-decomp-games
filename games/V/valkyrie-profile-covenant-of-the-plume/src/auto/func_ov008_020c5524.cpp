/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Item {
    virtual ~Item();
    /* 0x04 */ Item *next;
    /* 0x08 */ Item *prev;
};

struct End {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Item *next;
    /* 0x08 */ Item *prev;
};

struct List {
    /* 0x00 */ void *vtable;
    /* 0x04 */ End end;

    void clear() {
        Item *item = this->end.prev;
        Item *end  = (Item *) &this->end;

        while (1) {
            if (item == end) {
                break;
            }
            Item *current = item;
            item          = item->prev;
            if (current != 0) {
                delete current;
            }
        }
        this->end.next = end;
        this->end.prev = end;
    }
};

extern "C" {
struct Canvas;
void func_ov008_020c5bc0(Canvas *canvas);
void func_0204e410(void *ptr);
void func_0204f970(void *object, void *list);
void func_0204fa6c(void *object);
}

inline void Canvas_Delete(Canvas *canvas) {
    if (canvas != 0) {
        func_ov008_020c5bc0(canvas);
        func_0204e410(canvas);
    }
}

struct Self {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int object[8];
    /* 0x24 */ List list;
    /* 0x34 */ int unk_34[3];
    /* 0x40 */ Canvas *canvas;
};

extern "C" void func_ov008_020c5524(Self *self, void *list) {
    self->list.clear();
    if (self->canvas != 0) {
        Canvas_Delete(self->canvas);
        self->canvas = 0;
    }
    func_0204f970(self->object, list);
}
