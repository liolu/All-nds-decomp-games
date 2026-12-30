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
void func_0200792c(...);
void func_020079dc(...);
void func_02026eb4(...);
void func_0204cdc0(...);
void func_0204d1d0(...);
s32 func_02083870(void *, s32, s16);
void func_020840a4(void *, s32, s16, s32, s32);
void func_0208aaf0(...);
void func_0208ab74(...);
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_020ffd7c[];
extern u8 data_02102044[];

s32 func_02013114(Self *self) {
    s32 i;

    func_02026eb4(self->unk_04);
    func_020079dc(data_020fdf08);
    func_0204cdc0(data_020ffd7c);
    func_0204d1d0(data_020ffd7c);
    func_0200792c(data_020fdf08);
    func_0208ab74(data_02102044, 0, 1);
    func_0208aaf0(data_02102044, 0, 0);
    func_01ff98f8(self->archive);
    if (self->ownsScript != 0) {
        delete self->script;
    }
    for (i = 0; i < 6; i++) {
        func_020840a4(data_020fea78, 7, i, 1, 1);
        func_02083870(data_020fea78, 7, i);
        func_020840a4(data_020fea78, 6, i, 1, 1);
        func_02083870(data_020fea78, 6, i);
    }
    return 1;
}
}
