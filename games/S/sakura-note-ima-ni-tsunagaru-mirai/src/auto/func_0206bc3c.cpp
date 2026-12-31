/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct V {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();
    virtual void v(s32);
};
struct Obj { u32 flags; s32 unk_4; s32 unk_8; };
extern "C" {
void func_0203e15c(...);
void func_0206dd24(...);
V *func_0206e074(...);
V *func_0206e45c(...);
extern s32 data_021bca48;
extern s32 data_021c1a60;

void func_0206bc3c(Obj *o, u32 mode, s32 reset) {
    s32 i = 0;
    o->unk_8 = i;
    if (mode & 2) {
        if ((mode & 4) && reset != 0) {
            o->unk_8 = 1;
            o->flags &= ~1;
        }
    }
    func_0206dd24(&data_021c1a60, 0);
    o->unk_4 = mode;
    if (mode & 2) {
        V *p;
        if (reset != 0) {
            o->flags &= ~4;
        }
        do {
            p = func_0206e074(&data_021c1a60, i);
            if (p != 0) {
                p->v(0);
            }
            i++;
        } while (p != 0);
    }
    if (mode & 4) {
        s32 j;
        V *q;
        if (reset != 0) {
            o->flags &= ~0x400;
        }
        func_0206dd24(&data_021c1a60, j = 0);
        do {
            q = func_0206e45c(&data_021c1a60, j);
            if (q != 0) {
                q->v(0);
            }
            j++;
        } while (q != 0);
    }
    func_0203e15c(&data_021bca48, mode);
}
}
