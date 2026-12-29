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

void func_02010a7c(void *ent) {
    u16 flags = 0;

    if (data_0213ad2c->prev == 9 || data_0213ad2c->prev == 12) {
        flags |= 0x10;
    } else if (data_0213ad2c->prev == 11 || data_0213ad2c->prev == 8) {
        flags |= 8;
    }
    if (flags & 0x18) {
        if (data_0213ad2c->stage != 3 && data_0213ad2c->stage != 5 && data_0213ad2c->stage != 6) {
            flags |= 0x20;
        }
    }
    func_020105a0(flags | 0, ent);
    flags = 0;
    if (data_0213ad2c->prev == 7 || data_0213ad2c->prev == 12) {
        flags |= 0x10;
    } else if (data_0213ad2c->prev == 11 || data_0213ad2c->prev == 6) {
        flags |= 8;
    }
    if (flags & 0x18) {
        if (data_0213ad2c->stage != 3 && data_0213ad2c->stage != 5 && data_0213ad2c->stage != 6) {
            flags |= 0x20;
        }
    }
    func_020105a0(flags | 4, ent);
}
