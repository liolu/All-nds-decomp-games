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
void func_02007944(...);
void func_020079f4(...);
void func_02026dd4(...);
void func_0204c924(...);
void func_0204cd34(...);
s32 func_02083420(void *, s32, s16);
void func_02083c54(void *, s32, s16, s32, s32);
void func_0208a3e8(...);
void func_0208a46c(...);
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_020ff87c[];
extern u8 data_02101b44[];

s32 func_0201316c(Self *self) {
    s32 i;

    func_02026dd4(self->unk_04);
    func_020079f4(data_020fda08);
    func_0204c924(data_020ff87c);
    func_0204cd34(data_020ff87c);
    func_02007944(data_020fda08);
    func_0208a46c(data_02101b44, 0, 1);
    func_0208a3e8(data_02101b44, 0, 0);
    func_01ff98f8(self->archive);
    if (self->ownsScript != 0) {
        delete self->script;
    }
    for (i = 0; i < 6; i++) {
        func_02083c54(data_020fe578, 7, i, 1, 1);
        func_02083420(data_020fe578, 7, i);
        func_02083c54(data_020fe578, 6, i, 1, 1);
        func_02083420(data_020fe578, 6, i);
    }
    return 1;
}
}
