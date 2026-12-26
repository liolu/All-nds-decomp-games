/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c2328 */
#include "m2c.h"

typedef unsigned long size_t;

typedef struct {
    u8 x;
    u8 y;
    u8 unk_02;
    u8 unk_03;
} Pos;

typedef struct {
    u8 unk_00[0x60];
    s32 tex;
    u8 unk_64[0xC6];
    u8 slots[0x1C];
    u8 selected;
} Battle;

extern "C" {
void *func_0204e330(unsigned long size);
void func_0207ec9c(void *item);
void func_0207e82c(void *cursor);
extern int data_ov003_020d8050[];
extern Battle *data_020bd660;
extern Pos data_ov003_020d7584[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct ItemBase {
    void *vtable;
    u8 unk_04[0x28];
    s32 x;
    s32 y;
    u8 unk_34[0x54];
    ItemBase() {
        func_0207ec9c(this);
    }
    ~ItemBase();
};

struct Item : public ItemBase {
    u8 unk_88;
    u8 unk_89;
    u8 unk_8A[2];
    Item() {
        vtable = data_ov003_020d8050;
        unk_88 = 0;
        unk_89 = 0;
    }
    ~Item();
};

struct Cursor {
    void *vtable;
    u8 unk_04[0x16];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0x67];
    Cursor() {
        func_0207e82c(this);
    }
    ~Cursor();
};

typedef struct {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Item *items[4];
    /* 0x4C */ Cursor *cursors[3];
    /* 0x58 */ u8 unk_58[0x48];
    /* 0xA0 */ u8 slots[0x1C];
    /* 0xBC */ u8 selected;
    /* 0xBD */ u8 unk_BD[4];
    /* 0xC1 */ u8 unk_C1[4];
} Self;

extern "C" {
void func_0207d714(Self *self, void *child);
void func_0207ecc8(Item *item, s32 kind);
void func_0207e908(Cursor *cursor, s32 tex, s32 frame);
}
static inline s32 GetTex(const Battle *b) {
    return b->tex;
}
static inline void Show(Cursor *cursor, u8 visible) {
    cursor->visible = visible;
    cursor->dirty   = 1;
}

extern "C" void func_ov003_020c2328(Self *self) {
    {
        const Pos *pos;
        int i;
        for (i = 0, pos = data_ov003_020d7584; i < 4; i++, pos++) {
            Item *item     = new Item;
            self->items[i] = item;
            func_0207d714(self, item);
            func_0207ecc8(item, pos->y);
            item->y = 0xC0000;
            item->x = pos->x << 12;
        }
    }
    {
        s32 tex = GetTex(data_020bd660);
        int j;
        for (j = 0; j < 3; j++) {
            Cursor *cursor   = new Cursor;
            self->cursors[j] = cursor;
            func_0207d714(self, cursor);
            func_0207e908(cursor, tex, 0);
            Show(cursor, 0);
        }
    }
    {
        u8 *dst       = self->slots;
        const u8 *src = data_020bd660->slots;
        for (int k = 0; k < 0x1C; k++) {
            *dst++ = *src++;
        }
    }
    self->selected = data_020bd660->selected;
    for (int n = 0; n < 4; n++) {
        self->unk_C1[n] = 0;
    }
}
