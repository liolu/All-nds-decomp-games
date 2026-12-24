/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u16 unk_00[3];
    /* 0x06 */ u16 pressed;
} Pad;

typedef struct {
    u8 id;
    u8 unk_01;
} Item;

typedef struct {
    /* 0x00 */ int unk_00[41];
    /* 0xA4 */ int itemCount;
    /* 0xA8 */ int unk_A8[5];
    /* 0xBC */ int cursor;
    /* 0xC0 */ int unk_C0;
    /* 0xC4 */ int result;
    /* 0xC8 */ int unk_C8[3];
    /* 0xD4 */ Item *items;
    /* 0xD8 */ int unk_D8[2];
    /* 0xE0 */ int id;
} Window;

void func_02067800(int id, int arg1);
extern Pad data_020bd600;

int func_ov003_020bf2a0(Window *self) {
    int done = 0;
    int cursor;
    int index;
    Item *items;

    if (data_020bd600.pressed & 1) {
        cursor = self->cursor;
        if (cursor > 0 && cursor <= self->itemCount) {
            index        = cursor - 1;
            items        = self->items;
            self->result = cursor;
            self->id     = items[index].id;
            func_02067800(1, 1);
            done = 1;
        }
    } else if (data_020bd600.pressed & 2) {
        done         = -1;
        self->result = -1;
    }
    return done;
}
