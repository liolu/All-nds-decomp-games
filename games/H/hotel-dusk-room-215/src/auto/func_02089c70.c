#include "m2c.h"

typedef struct {
    s32 address;
    s32 size;
    s32 offset;
} Slot;

typedef struct {
    s32 unk_00[5];
    struct {
        Slot chars;
        Slot palette;
        s32 unk_18;
    } screens[2];
} Mgr;

s32 func_020078f0();
void func_020c2658();
void func_020c001c();
void func_020c01a8();
void func_020bffbc();
void func_020c0140();
extern s32 data_020fda08[];

void func_02089c70(Mgr *self, u32 screen) {
    if (func_020078f0(data_020fda08) == 0) {
        func_020c2658(self->screens[0].chars.address, self->screens[0].chars.size);
        func_020c001c(self->screens[0].chars.address, self->screens[0].chars.offset, self->screens[0].chars.size);
        func_020c2658(self->screens[0].palette.address, self->screens[0].palette.size);
        func_020c01a8(self->screens[0].palette.address, self->screens[0].palette.offset, self->screens[0].palette.size);
        func_020c2658(self->screens[1].chars.address, self->screens[1].chars.size);
        func_020bffbc(self->screens[1].chars.address, self->screens[1].chars.offset, self->screens[1].chars.size);
        func_020c2658(self->screens[1].palette.address, self->screens[1].palette.size);
        func_020c0140(self->screens[1].palette.address, self->screens[1].palette.offset, self->screens[1].palette.size);
    } else if (screen <= 1) {
        func_020c2658(self->screens[screen].chars.address, self->screens[screen].chars.size);
        func_020c001c(self->screens[screen].chars.address, self->screens[screen].chars.offset,
                      self->screens[screen].chars.size);
        func_020c2658(self->screens[screen].palette.address, self->screens[screen].palette.size);
        func_020c01a8(self->screens[screen].palette.address, self->screens[screen].palette.offset,
                      self->screens[screen].palette.size);
    }
}
