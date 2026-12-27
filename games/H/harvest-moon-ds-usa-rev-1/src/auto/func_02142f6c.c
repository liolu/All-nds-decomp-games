#include "m2c.h"
typedef struct Obj {
    u8 unk_0[0x64];
    s32 unk_64;
} Obj;
typedef struct A {
    s32 unk_0;
    s32 unk_4;
    void (*cb)(Obj *, Obj *);
} A;
typedef struct B {
    u16 unk_0;
    u16 unk_2;
    Obj *cur;
    u8 unk_8[4];
    void (*cb)(Obj *, Obj *);
} B;
extern A data_022c9cac;
extern B data_022c9d98;
extern Obj **data_022c9d94;
Obj *func_02142f44(void);
s32 func_021431ec(Obj *);
void func_02143238(Obj *);
s32 func_02143ed4(void);
void func_02142f6c(void) {
    Obj *old;
    Obj *new;
    B *b = &data_022c9d98;
    if (data_022c9cac.unk_4 != 0) {
        return;
    }
    if (b->unk_2 != 0 || func_02143ed4() == 0x12) {
        b->unk_0 = 1;
        return;
    }
    old = *data_022c9d94;
    new = func_02142f44();
    if (old == new || new == NULL) {
        return;
    }
    if (old->unk_64 != 2 && func_021431ec(old) != 0) {
        return;
    }
    if (data_022c9cac.cb != NULL) {
        data_022c9cac.cb(old, new);
    }
    if (b->cb != NULL) {
        b->cb(old, new);
    }
    data_022c9d98.cur = new;
    func_02143238(new);
}
