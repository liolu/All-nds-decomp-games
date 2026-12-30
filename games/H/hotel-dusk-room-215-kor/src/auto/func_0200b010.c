#include "m2c.h"

typedef struct {
    u32 count;
    u32 unk_04;
    u32 values[6];
    u32 limits[6];
    u32 unk_38;
} Pattern;

typedef struct {
    u8 unk_00[4];
    u32 active;
    u32 timer;
    s16 repeat;
    s16 unk_0E;
    s16 unk_10;
    u8 enabled;
} Rumble;

s32 func_0200a584();
void func_0200ae78();
void func_0200afb0();
void func_0200afe8();
void func_0200b178();
extern u8 data_020fe0a0[];

void func_0200b010(Rumble *self) {
    if (self->enabled == 0) {
        return;
    }
    func_0200afe8(self);
    if (self->active == 1) {
        if (self->timer % 0x70 == 0 && self->timer < 0x460) {
            func_0200afb0(self);
            func_0200ae78(self, 2);
            self->repeat++;
        }
        self->timer = (self->timer + 1) % 0x460;
    } else if (self->active == 2) {
        func_0200afb0(self);
        func_0200ae78(self, 5);
        self->active = 0;
    } else if (self->active == 3) {
        func_0200afb0(self);
        func_0200ae78(self, 4);
        self->active = 0;
    }
    if (self->repeat >= 10) {
        func_0200b178(self);
    }
    if (self->unk_0E != -1 && self->unk_10 != -1 && func_0200a584(data_020fe0a0, self->unk_0E, self->unk_10) == 0) {
        func_0200afb0(self);
        self->unk_0E = -1;
        self->unk_10 = -1;
    }
}
