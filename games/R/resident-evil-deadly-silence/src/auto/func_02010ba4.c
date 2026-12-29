/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    u8 prev;
    u8 room;
    u8 item;
    u8 stage;
} Door;
void func_020105a0(u16, void *);
extern Door *data_0213ad2c;

void func_02010ba4(void *ent) {
    u16 flags = 0;

    if (data_0213ad2c->prev == 5) {
        return;
    }
    if (data_0213ad2c->prev == 1 || data_0213ad2c->prev == 3) {
        flags |= 0x10;
    } else {
        flags |= 8;
    }
    if (data_0213ad2c->prev <= 1) {
        flags |= 2;
    } else {
        flags |= 1;
    }
    if (data_0213ad2c->stage != 3 && data_0213ad2c->stage != 5 && data_0213ad2c->stage != 6) {
        flags |= 0x20;
    }
    if (data_0213ad2c->prev == 4) {
        flags = 0x12;
    }
    func_020105a0(flags, ent);
}
