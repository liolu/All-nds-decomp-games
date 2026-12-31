/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x208];
    u16 state;
} Sound;

typedef struct {
    u8 pad0[0x2114];
    s32 voice[3];
    s32 other[3];
    u8 text[0x100];
} Obj;

s32 func_0207f19c(Obj *, s32);
s32 func_0206f2e0(s32, s32, s32, void *, s32);
Sound **func_020347c0(void *, s32);
extern M2C_UNK data_021ba59c;

void func_0207f1ac(Obj *self, s32 idx) {
    if (self->voice[idx] != -1) {
        return;
    }
    self->voice[idx] = func_0206f2e0(1, 8, func_0207f19c(self, idx), self->text, 0xC0180);
    if (self->voice[idx] != -1) {
        (*func_020347c0(&data_021ba59c, self->voice[idx]))->state = 2;
    }
}
