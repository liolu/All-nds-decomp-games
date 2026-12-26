/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c15a8 */
#include "m2c.h"

struct Sprite {
    u8 pad0[0x74];
    u16 f74;
    u8 pad76[0xCB - 0x76];
    u8 fCB;
};
struct Owner {
    u8 pad0[0x20];
    Sprite *spr;
    u8 pad24[0xC4 - 0x24];
    u8 fC4;
    u8 padC5[0x164 - 0xC5];
    u8 f164;
    u8 pad165[0x16C - 0x165];
    u16 f16C;
    u8 pad16E[0x1B4 - 0x16E];
    u8 f1B4;
};
struct Cmd {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
};
struct V3 {
    s32 x, y, z;
};
struct Obj;
typedef s32 (Obj::*StateFn)(s32);
typedef void (Obj::*CmdFn)(Cmd *);
struct Obj {
    s32 unk0;
    Owner *owner;
    u8 pad8[0x45 - 8];
    u8 f45;
    u8 f46;
    u8 pad47[2];
    u8 f49;
    u8 f4A;
    u8 pad4B;
    Cmd *cmds;
    u8 f50;
    u8 pad51;
    u8 f52;
    u8 f53;
    u8 pad54;
    u8 f55;
    u8 pad56[0x74 - 0x56];
    V3 v74;
    V3 v80;
    u8 pad8C[0xB9 - 0x8C];
    u8 fB9;
    s32 RunCmd(Cmd *&cmd);
};
extern "C" {
void *func_0204e330(s32);
void func_0204ffe4(s32, void *);
s32 func_ov002_020dbcec(u8);
void func_ov002_020dbfcc(void *, s32, void *, s32, s32, s32);
void func_ov002_020dc068(void *, s32, s32);
void func_ov002_020eae68(void *);
extern u16 data_020b8258;
extern s32 data_020b8260;
extern V3 data_ov002_020f2a4c;
extern CmdFn data_ov002_020f30d0[];
extern StateFn data_ov002_020f3220[];
extern s32 data_ov002_020f3cf8[];
}
typedef unsigned long size_t;

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct EffBase {
    s32 *vt;
    u8 pad4[0x1C];
    Sprite *spr;

    EffBase() {
        func_ov002_020eae68(this);
    }
    ~EffBase();
};

struct Eff : public EffBase {
    u8 f24;
    u8 pad25[0x3F];

    Eff() {
        vt  = data_ov002_020f3cf8;
        f24 = 0;
    }
    ~Eff();
};

extern "C" {

void func_ov002_020c15a8(Obj *self) {
    if (self->cmds == 0) {
        return;
    }
    if ((self->*data_ov002_020f3220[self->f50])(0) == 1) {
        Cmd *cmd = &self->cmds[self->f52];
        s32 more;
        do {
            u8 op = cmd->b1 & ~0x80;
            if (op == 0x7F || op == 0xFF) {
                self->v74.x = 0;
                self->v74.y = 0;
                self->v74.z = 0;
                self->v80.x = data_ov002_020f2a4c.x;
                self->v80.y = data_ov002_020f2a4c.y;
                self->v80.z = data_ov002_020f2a4c.z;
                self->f50   = 0;
                self->f53   = 1;
                self->f55   = 0;
                more        = 0;
            } else {
                (self->*data_ov002_020f30d0[op])(cmd);
                more = (cmd->b1 & 0x80) ? 1 : 0;
                cmd++;
                self->f52++;
            }
        } while (more);
    }
    if (self->f45 == 0) {
        return;
    }
    for (s32 i = 1;; i++) {
        if (self->f49 == 0) {
            Eff *e   = new Eff;
            Owner *o = self->owner;
            func_ov002_020dbfcc(e, 1, o->spr, o->f164, o->spr->f74, 4);
            if (self->f4A != 0) {
                func_ov002_020dc068(e, 8, 0x10);
                e->spr->fCB = func_ov002_020dbcec(self->owner->f1B4);
                if (self->fB9 == 0) {
                    if (self->owner->f16C & 0x200) {
                        self->f45 = 0x14;
                    } else {
                        self->owner->f16C &= ~0x200;
                    }
                }
            }
            func_0204ffe4(data_020b8260, e);
            self->f49 = self->f46;
        } else if (self->owner->fC4 == 0) {
            self->f49--;
        }
        if (self->f45 != 0) {
            self->f45--;
        }
        if (i == data_020b8258) {
            break;
        }
    }
}
}
