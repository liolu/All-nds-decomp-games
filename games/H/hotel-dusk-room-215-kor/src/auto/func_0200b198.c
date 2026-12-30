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

void func_0200aed4(Rumble *self, Pattern pattern);

void func_0200b198(Rumble *self, Pattern pattern, s16 arg2, s16 arg3) {
    if (self->unk_0E != -1 || self->unk_10 != -1) {
        return;
    }
    func_0200aed4(self, pattern);
    self->unk_0E = arg2;
    self->unk_10 = arg3;
}
