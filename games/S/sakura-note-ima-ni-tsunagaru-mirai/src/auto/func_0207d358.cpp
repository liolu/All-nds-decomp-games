/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

typedef struct {
    u32 pad : 3;
    u32 v : 1;
} CharaFlags;

typedef struct {
    u8 pad0[0x968];
    CharaFlags flags;
} Chara;

typedef struct {
    u8 pad0[0x28];
    s32 state;
    u8 pad2c[0x44 - 0x2C];
    s32 unk_44;
    Chara *chara;
    s32 unk_4C;
    s32 unk_50;
    u8 pad54[0x64 - 0x54];
    s32 dirty;
    u8 window[0x14];
} Obj;

s32 func_0207d304(Obj *);
s32 func_0207d090(Obj *, s32);
void func_0207cf40(Obj *, s32, s32, s32, s32, s32, s32);
void func_0207d114(Obj *);
void func_0207cf9c(Obj *, s32);
void func_0207d040(Obj *, s32, s32, s32);
void func_0207d010(Obj *, s32, s32);
void func_0206f884(void *, s32);
void func_0206f89c(void *, s32, s32, s32);
void func_0206f8cc(void *);
s32 func_0206f92c(void *);
void func_0207d0c8(Obj *);
void func_0202ec50(void *, s32, s32);
extern u8 data_020b0580[];

static inline s32 IsReady(Chara *c) {
    if (c->flags.v) {
        return 1;
    }
    return 0;
}

void func_0207d358(Obj *self) {
    s32 value;

    if (self->dirty == 1) {
        if (func_0207d304(self) == 1) {
            if (func_0206f92c(self->window) != 0) {
                func_0206f884(self->window, 0x160000);
            } else {
                func_0206f89c(self->window, 0x100000, 0x160000, 6);
            }
            self->state = 3;
        } else {
            if (self->chara != 0) {
                if (IsReady(self->chara) == 1) {
                    if (func_0207d090(self, 3) == 0) {
                        func_0207cf40(self, 1, 3, 0xFC4, 0xFC3, 0xFC5, 0xFC2);
                    }
                    func_0207d114(self);
                } else if (func_0207d090(self, 3) == 1) {
                    func_0207cf9c(self, 3);
                }
            } else if (func_0207d090(self, 3) == 1) {
                func_0207cf9c(self, 3);
            }
            if (func_0207d090(self, 2) == 0) {
                func_0207cf40(self, 1, 2, 0xFC7, 0xFC6, 0xFC8, 0xFC9);
            }
            func_0207d040(self, 2, 0, 0x4268);
            if (func_0207d090(self, 0) == 0) {
                func_0207cf40(self, 1, 0, 0xFC0, 0xFBF, 0xFC1, 0xFC2);
            }
            value = self->unk_4C;
            if (value == -1) {
                value = 0;
            }
            func_0207d010(self, 0, value);
            func_0207d040(self, 0, 0, 0x4650);
            if (func_0207d090(self, 1) == 0) {
                func_0207cf40(self, 1, 1, 0xFC0, 0xFBF, 0xFC1, 0xFC2);
            }
            value = self->unk_50;
            if (value == -1) {
                value = 0;
            }
            func_0207d010(self, 1, value);
            func_0207d040(self, 1, 0, 0x4650);
            if (func_0206f92c(self->window) != 0) {
                func_0206f884(self->window, 0x100000);
            } else {
                func_0206f89c(self->window, 0x160000, 0x100000, 0xA);
            }
            self->state = 1;
        }
        func_0202ec50(data_020b0580, 0, 0x2A);
        self->dirty = 0;
    } else if (func_0207d304(self) == 0) {
        if (self->unk_44 >= 0) {
            if (IsReady(self->chara) == 1) {
                func_0207d114(self);
            } else {
                func_0207cf9c(self, 3);
            }
        }
    } else {
        func_0207cf9c(self, 3);
    }
    if (func_0207d090(self, 2) != 1) {
        return;
    }
    func_0206f8cc(self->window);
    func_0207d0c8(self);
    switch (self->state) {
    case 1:
        if (func_0206f92c(self->window) == 0) {
            self->state = 2;
        }
        break;
    case 3:
        if (func_0206f92c(self->window) == 0) {
            self->state = 0;
        }
        break;
    case 0:
        func_0207cf9c(self, 0);
        func_0207cf9c(self, 1);
        func_0207cf9c(self, 2);
        func_0207cf9c(self, 3);
        func_0202ec50(data_020b0580, 0, 8);
        break;
    case 2:
        break;
    }
}

}
