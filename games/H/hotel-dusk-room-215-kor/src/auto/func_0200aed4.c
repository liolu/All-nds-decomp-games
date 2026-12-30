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

s32 func_02007cfc();
void func_0200ae40();
void func_020061ec();
s32 func_020cc0e4();
void func_020cbf3c();
extern u8 data_020fde48[];

void func_0200aed4(Rumble *self, Pattern pattern) {
    u32 i;

    if (self->enabled == 0) {
        return;
    }
    if (pattern.count < 1 || pattern.count > 6 || pattern.unk_04 < 15) {
        return;
    }
    for (i = 0; i < pattern.count - 1; i++) {
        if (pattern.values[i] > 15 || pattern.values[i] > pattern.limits[i]) {
            return;
        }
    }
    if (func_02007cfc() != 0) {
        func_0200ae40(self);
        func_020061ec(data_020fde48);
    }
    if (func_020cc0e4() == 0) {
        return;
    }
    func_020cbf3c(&pattern);
}
