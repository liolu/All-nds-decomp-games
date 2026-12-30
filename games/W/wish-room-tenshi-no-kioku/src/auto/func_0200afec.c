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

s32 func_02007d0c();
void func_0200af30();
void func_020061fc();
s32 func_020cd174();
void func_020cd1e0();
extern u8 data_020fdf08[];

void func_0200afec(Rumble *self, Pattern pattern) {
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
    if (func_02007d0c() != 0) {
        func_0200af30(self);
        func_020061fc(data_020fdf08);
    }
    if (func_020cd174() == 0) {
        return;
    }
    func_020cd1e0(&pattern);
}
