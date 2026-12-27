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

s32 func_02007d24();
void func_0200af14();
void func_02006214();
s32 func_020cce88();
void func_020ccef4();
extern u8 data_020fda08[];

void func_0200afd0(Rumble *self, Pattern pattern) {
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
    if (func_02007d24() != 0) {
        func_0200af14(self);
        func_02006214(data_020fda08);
    }
    if (func_020cce88() == 0) {
        return;
    }
    func_020ccef4(&pattern);
}
