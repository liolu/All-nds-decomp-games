/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct List List;

typedef struct ListVt {
    void *unk_00[7];
    void (*destroy)(List *, int); /* 0x1C */
} ListVt;

typedef struct Item {
    /* 0x0 */ u8 id;
    /* 0x1 */ u8 unk_1[3];
} Item;

struct List {
    /* 0x000 */ ListVt *vt;
    /* 0x004 */ u8 unk_004[0x2C];
    /* 0x030 */ int state;
    /* 0x034 */ int step;
    /* 0x038 */ u8 unk_038[0x84];
    /* 0x0BC */ int cursor; /* 1-based */
    /* 0x0C0 */ int unk_0C0;
    /* 0x0C4 */ int result;
    /* 0x0C8 */ u8 unk_0C8;
    /* 0x0C9 */ u8 opening;
    /* 0x0CA */ u8 closing;
    /* 0x0CB */ u8 unk_0CB[0x49];
    /* 0x114 */ Item *items;
    /* 0x118 */ int unk_118;
    /* 0x11C */ u8 selected;
};

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int mode;
    /* 0x1C */ int step;
    /* 0x20 */ void *unk_20;
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ List *list;
    /* 0x40 */ u8 unk_40[0x34];
    /* 0x74 */ int current;
    /* 0x78 */ int unk_78[2];
    /* 0x80 */ int unk_80;
} Screen;

extern void *data_020b8260;
extern ListVt data_ov006_020ee738;

extern void *func_0204e330(int size);
extern void func_0204ffe4(void *list, void *object);
extern void func_0207fe18(List *list);
extern void func_ov006_020d51b8(List *list);
extern void func_ov006_020d53e4(List *list);
extern void func_ov006_020c55dc(void *arg0, u8 id);

static inline void List_SetState(List *list, int state) {
    list->state = state;
    list->step  = 0;
}

static inline int List_GetCurrent(List *list) {
    if (list->cursor > 0) {
        return list->items[list->cursor - 1].id;
    }
    return 0;
}

void func_ov006_020dbd78(Screen *self) {
    List *list;
    int current;

    switch (self->step) {
        case 0:
            list = func_0204e330(0x120);
            if (list != NULL) {
                func_0207fe18(list);
                list->vt = &data_ov006_020ee738;
            }
            self->list = list;
            func_ov006_020d51b8(list);
            func_ov006_020d53e4(list);
            func_0204ffe4(data_020b8260, list);
            self->step++;
            break;
        case 1:
            list = self->list;
            if (list->opening == 0) {
                List_SetState(list, 2);
                list->result  = 0;
                self->current = 0;
                self->step++;
            }
            break;
        case 2:
            current = List_GetCurrent(self->list);
            if (current != self->current) {
                self->current = current;
                func_ov006_020c55dc(self->unk_20, current);
            }
            if (self->list->result != 0) {
                if (self->list->result == -1) {
                    self->unk_80 = -1;
                } else {
                    self->unk_80 = self->list->selected;
                }
                list = self->list;
                List_SetState(list, 3);
                list->closing = 1;
                self->step++;
            }
            break;
        case 3:
            list = self->list;
            if (list->closing == 0) {
                list->vt->destroy(list, 0);
                self->list = NULL;
                self->mode = 0;
                self->flags |= 1;
            }
            break;
    }
}
