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
void func_020079d8(...);
void func_02007a88(...);
void func_02027e70(...);
void func_0204d58c(...);
void func_0204d99c(...);
s32 func_02084c34(void *, s32, s16);
void func_02085468(void *, s32, s16, s32, s32);
void func_0208bbfc(...);
void func_0208bc80(...);
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02102d5c[];
extern u8 data_02105024[];

s32 func_02013600(Self *self) {
    s32 i;

    func_02027e70(self->unk_04);
    func_02007a88(data_02100ee8);
    func_0204d58c(data_02102d5c);
    func_0204d99c(data_02102d5c);
    func_020079d8(data_02100ee8);
    func_0208bc80(data_02105024, 0, 1);
    func_0208bbfc(data_02105024, 0, 0);
    func_01ff98f8(self->archive);
    if (self->ownsScript != 0) {
        delete self->script;
    }
    for (i = 0; i < 6; i++) {
        func_02085468(data_02101a58, 7, i, 1, 1);
        func_02084c34(data_02101a58, 7, i);
        func_02085468(data_02101a58, 6, i, 1, 1);
        func_02084c34(data_02101a58, 6, i);
    }
    return 1;
}
}
