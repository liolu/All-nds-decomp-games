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
extern A data_022bf0ac;
extern B data_022bf198;
extern Obj **data_022bf194;
Obj *func_021388fc(void);
s32 func_02138ba4(Obj *);
void func_02138bf0(Obj *);
s32 func_0213988c(void);
void func_02138924(void) {
    Obj *old;
    Obj *new;
    B *b = &data_022bf198;
    if (data_022bf0ac.unk_4 != 0) {
        return;
    }
    if (b->unk_2 != 0 || func_0213988c() == 0x12) {
        b->unk_0 = 1;
        return;
    }
    old = *data_022bf194;
    new = func_021388fc();
    if (old == new || new == NULL) {
        return;
    }
    if (old->unk_64 != 2 && func_02138ba4(old) != 0) {
        return;
    }
    if (data_022bf0ac.cb != NULL) {
        data_022bf0ac.cb(old, new);
    }
    if (b->cb != NULL) {
        b->cb(old, new);
    }
    data_022bf198.cur = new;
    func_02138bf0(new);
}
