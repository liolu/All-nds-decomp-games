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

s32 func_02007984();
void func_020c46fc();
void func_020c20c0();
void func_020c224c();
void func_020c2060();
void func_020c21e4();
extern s32 data_02100ee8[];

void func_0208b484(Mgr *self, u32 screen) {
    if (func_02007984(data_02100ee8) == 0) {
        func_020c46fc(self->screens[0].chars.address, self->screens[0].chars.size);
        func_020c20c0(self->screens[0].chars.address, self->screens[0].chars.offset, self->screens[0].chars.size);
        func_020c46fc(self->screens[0].palette.address, self->screens[0].palette.size);
        func_020c224c(self->screens[0].palette.address, self->screens[0].palette.offset, self->screens[0].palette.size);
        func_020c46fc(self->screens[1].chars.address, self->screens[1].chars.size);
        func_020c2060(self->screens[1].chars.address, self->screens[1].chars.offset, self->screens[1].chars.size);
        func_020c46fc(self->screens[1].palette.address, self->screens[1].palette.size);
        func_020c21e4(self->screens[1].palette.address, self->screens[1].palette.offset, self->screens[1].palette.size);
    } else if (screen <= 1) {
        func_020c46fc(self->screens[screen].chars.address, self->screens[screen].chars.size);
        func_020c20c0(self->screens[screen].chars.address, self->screens[screen].chars.offset,
                      self->screens[screen].chars.size);
        func_020c46fc(self->screens[screen].palette.address, self->screens[screen].palette.size);
        func_020c224c(self->screens[screen].palette.address, self->screens[screen].palette.offset,
                      self->screens[screen].palette.size);
    }
}
