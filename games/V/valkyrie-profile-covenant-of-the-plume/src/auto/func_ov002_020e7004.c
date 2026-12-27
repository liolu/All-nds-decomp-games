/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Req {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
} Req;

typedef struct Slot {
    Req *req;
    s32 handles[3];
    s32 arg;
    u8 flags;
} Slot;

typedef struct Self {
    u8 unk_000[0x9F8];
    Slot slots[4];
} Self;

typedef struct Game {
    u8 unk_000[0xA60];
    void *unk_A60;
} Game;

extern Game data_020bcc00;
s32 func_ov002_020cce4c(void *p, s32 id, s32 arg2);

void func_ov002_020e7004(Self *self, Req *req, s32 arg) {
    s32 i;
    u8 flags;

    for (i = 0; i < 4; i++) {
        if (self->slots[i].req == 0) {
            break;
        }
    }
    if (i == 4) {
        return;
    }
    self->slots[i].arg = arg;
    self->slots[i].req = req;
    flags              = 0;
    if (req->unk_00 != 0) {
        self->slots[i].handles[0] = func_ov002_020cce4c(data_020bcc00.unk_A60, req->unk_00, 0);
        flags |= 1;
    }
    if (req->unk_04 != 0) {
        self->slots[i].handles[1] = func_ov002_020cce4c(data_020bcc00.unk_A60, req->unk_04, 0);
        flags |= 2;
    }
    if (req->unk_08 != 0) {
        self->slots[i].handles[2] = func_ov002_020cce4c(data_020bcc00.unk_A60, req->unk_08, 0);
        flags |= 4;
    }
    self->slots[i].flags = flags;
}
