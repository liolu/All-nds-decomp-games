#include "m2c.h"

struct Script {
    virtual ~Script();
};

extern "C" {
struct Self {
    u8 unk_00[4];
    u8 unk_04[0x480];
    u8 archive[0x114];
    Script *script;
    u8 ownsScript;
};

void func_01ff98f8(...);
void func_0200791c(...);
void func_020079cc(...);
void func_0202784c(...);
void func_0204d220(...);
void func_0204d630(...);
s32 func_02084140(void *, s32, s16);
void func_02084974(void *, s32, s16, s32, s32);
void func_0208b3d4(...);
void func_0208b458(...);
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_020ffcc0[];
extern u8 data_02101f88[];

s32 func_02013520(Self *self) {
    s32 i;

    func_0202784c(self->unk_04);
    func_020079cc(data_020fde48);
    func_0204d220(data_020ffcc0);
    func_0204d630(data_020ffcc0);
    func_0200791c(data_020fde48);
    func_0208b458(data_02101f88, 0, 1);
    func_0208b3d4(data_02101f88, 0, 0);
    func_01ff98f8(self->archive);
    if (self->ownsScript != 0) {
        delete self->script;
    }
    for (i = 0; i < 6; i++) {
        func_02084974(data_020fe9bc, 7, i, 1, 1);
        func_02084140(data_020fe9bc, 7, i);
        func_02084974(data_020fe9bc, 6, i, 1, 1);
        func_02084140(data_020fe9bc, 6, i);
    }
    return 1;
}
}
