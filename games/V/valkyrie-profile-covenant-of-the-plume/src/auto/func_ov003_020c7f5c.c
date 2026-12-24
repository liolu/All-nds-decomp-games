/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u16 unk_00[3];
    /* 0x06 */ u16 pressed;
} Pad;

typedef struct {
    u8 id;
    u8 kind;
    u8 unk_02[2];
} Item;

typedef struct {
    /* 0x00 */ int unk_00[41];
    /* 0xA4 */ int itemCount;
    /* 0xA8 */ int unk_A8[5];
    /* 0xBC */ int cursor;
    /* 0xC0 */ int unk_C0;
    /* 0xC4 */ int result;
    /* 0xC8 */ int unk_C8;
    /* 0xCC */ Item *items;
    /* 0xD0 */ int unk_D0;
    /* 0xD4 */ int id;
    /* 0xD8 */ int kind;
} Window;

void func_02067800(int id, int arg1);
extern Pad data_020bd600;

int func_ov003_020c7f5c(Window *self) {
    int done = 0;
    int cursor;
    Item *items;
    Item *item;

    if (data_020bd600.pressed & 1) {
        cursor = self->cursor;
        if (cursor > 0 && cursor <= self->itemCount) {
            item         = &self->items[cursor - 1];
            self->result = cursor;
            self->id     = item->id;
            self->kind   = item->kind;
            done         = 1;
        }
    } else if (data_020bd600.pressed & 2) {
        done         = -1;
        self->result = -1;
    }
    return done;
}
