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
    u8 active;
    u8 unk_05[3];
    u32 timer;
    s16 repeat;
    s16 unk_0E;
    s16 unk_10;
    u8 enabled;
} Rumble;

s32 func_0200a574();
void func_0200af74();
void func_0200b0ac();
void func_0200b0e4();
void func_0200b22c();
extern u8 data_020fdc60[];

void func_0200b10c(Rumble *self) {
    if (self->enabled == 0) {
        return;
    }
    func_0200b0e4(self);
    if (self->active != 0) {
        if (self->timer % 0x70 == 0 && self->timer < 0x460) {
            func_0200b0ac(self);
            func_0200af74(self, 2);
            self->repeat++;
        }
        self->timer = (self->timer + 1) % 0x460;
    }
    if (self->repeat >= 10) {
        func_0200b22c(self);
    }
    if (self->unk_0E != -1 && self->unk_10 != -1 && func_0200a574(data_020fdc60, self->unk_0E, self->unk_10) == 0) {
        func_0200b0ac(self);
        self->unk_0E = -1;
        self->unk_10 = -1;
    }
}
