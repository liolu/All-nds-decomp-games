#include "m2c.h"

typedef struct Voices {
    u8 pad_0[0x114];
    s32 pose[2];
    s32 extra[2];
    u8 pad_124[0xD8];
    u8 shown[2];
    u8 moving[2];
} Voices;

u32 func_02097e90();
void func_0205ab74();
extern u8 data_0211020c[];

void func_0205a7e8(Voices *self, s32 side, s32 pose, s32 extra, s32 x, s32 y) {
    s16 id;

    if (pose > 1 && pose < 0x10 && func_02097e90(data_0211020c, (s16) pose) <= 1) {
        extra = 3;
    }
    if (pose == self->pose[side]) {
        if (self->shown[side] == 0) {
            if (self->pose[side] != 0) {
                func_0205ab74(self, (s16) side, 7, (s16) (self->pose[side] + 0x12C), x, y);
            } else {
                s32 current = self->extra[side];

                if (current == -1) {
                    return;
                }
                self->pose[side] = 0;
                func_0205ab74(self, (s16) side, 7, (s16) (current + 0x190), x, y);
            }
            self->shown[side]  = 1;
            self->moving[side] = 1;
        } else {
            self->moving[side] = 1;
        }
        return;
    }
    if (extra >= 0 && extra == self->extra[side]) {
        if (self->shown[side] == 0) {
            s32 current = self->extra[side];

            if (current < 0) {
                self->moving[side] = 0;
                return;
            }
            self->pose[side] = 0;
            func_0205ab74(self, (s16) side, 7, (s16) (current + 0x190), x, y);
            self->shown[side]  = 1;
            self->moving[side] = 1;
        } else {
            self->moving[side] = 1;
        }
        return;
    }
    if (self->pose[side] > 0 && self->pose[side] < 0x12) {
        self->shown[side] = 0;
    } else if (self->extra[side] >= 0) {
        self->shown[side] = 0;
        self->extra[side] = -1;
    }
    if (pose > 0 && pose < 0x12 && extra < 0) {
        self->pose[side] = pose;
        func_0205ab74(self, (s16) side, 7, (s16) (self->pose[side] + 0x12C), x, y);
        self->shown[side]  = 1;
        self->moving[side] = 1;
        return;
    }
    if (extra < 0) {
        return;
    }
    self->extra[side] = extra;
    id                = self->extra[side] + 0x190;
    self->pose[side]  = 0;
    func_0205ab74(self, (s16) side, 7, id, x, y);
    self->shown[side]  = 1;
    self->moving[side] = 1;
}
