/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    void *items[0x302];
    u32 count;
    u8 pad_c0c[0xDE0 - 0xC0C];
    s32 busy;
    u8 pad_de4[0xDF8 - 0xDE4];
    u32 index;
} Obj;

void *func_0206dd48(Obj *, s32);
s32 func_020597c4(void *);

static inline void *First(Obj *o) {
    if (o->busy != 0) {
        return 0;
    }
    return func_0206dd48(o, 2);
}

static inline void *Next(Obj *o) {
    if (o->index < o->count) {
        return o->items[o->index++];
    }
    return 0;
}

void *func_0206de7c(Obj *o, s32 kind) {
    void *item;
    void *found;

    switch (kind) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        return func_0206dd48(o, kind);
    case 9:
        item = First(o);
        if (item == 0) {
            item = func_0206dd48(o, 3);
        }
        if (item != 0) {
            return item;
        }
        return func_0206dd48(o, 4);
    case 10:
        item = First(o);
        if (item == 0) {
            item = func_0206dd48(o, 4);
        }
        if (item != 0) {
            return item;
        }
        return func_0206dd48(o, 5);
    case 11:
        item = func_0206dd48(o, 3);
        if (item != 0) {
            return item;
        }
        return func_0206dd48(o, 4);
    case 12:
        item = First(o);
        if (item != 0) {
            return item;
        }
        return func_0206dd48(o, 3);
    case 13:
        found = 0;
        do {
            if (o->index >= o->count) {
                break;
            }
            item = o->items[o->index];
            o->index++;
            switch (func_020597c4(item)) {
            case 1:
            case 3:
            case 4:
            case 6:
                return item;
            }
        } while (found == 0);
    case 14:
        found = 0;
        do {
            if (o->index >= o->count) {
                break;
            }
            item = o->items[o->index];
            o->index++;
            switch (func_020597c4(item)) {
            case 2:
            case 3:
            case 4:
            case 6:
                return item;
            }
        } while (found == 0);
        break;
    }
    return 0;
}
