#include "m2c.h"
typedef struct T {
    u8 unk_0[0x6C];
    s32 unk_6C;
} T;
typedef struct B {
    s32 unk_0;
    T *t;
} B;
typedef struct C {
    void (*fn)(void);
    s32 unk_4;
    s32 count;
} C;
extern B data_022bf198;
extern C data_022c1b20;
extern void (*data_022c1b30[])(void);
extern s32 data_022c1c30;
extern s32 data_022c1c54;
extern u8 data_022c1c78[];
void func_02138e44(void *);
void func_02138ec8(void *);
s32 func_02138f60(void *);
void func_021409b8(s32);
void func_021478e8(void);
void func_02140754(void) {
    C *c;
    void (**t)(void);
    if (func_02138f60(data_022c1c78) == 0) {
        data_022c1c30 = data_022bf198.t->unk_6C;
        data_022c1c54 = 1;
    } else if (data_022c1c30 == data_022bf198.t->unk_6C) {
        data_022c1c54++;
    } else {
        func_02138e44(data_022c1c78);
        data_022c1c30 = data_022bf198.t->unk_6C;
        data_022c1c54 = 1;
    }
    c = &data_022c1b20;
    if (c->count > 0) {
        t = data_022c1b30;
        do {
            t[--c->count]();
        } while (c->count > 0);
    }
    if (--data_022c1c54 == 0) {
        func_02138ec8(data_022c1c78);
    }
    if (data_022c1b20.fn != NULL) {
        data_022c1b20.fn();
        data_022c1b20.fn = NULL;
    }
    func_021409b8(0);
    func_021478e8();
}
