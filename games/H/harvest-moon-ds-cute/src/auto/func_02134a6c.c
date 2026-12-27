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
extern B data_022d090c;
extern C data_022d37c8;
extern void (*data_022d37d8[])(void);
extern s32 data_022d38d8;
extern s32 data_022d38fc;
extern u8 data_022d3920[];
void func_0212c934(void *);
void func_0212c9b8(void *);
s32 func_0212ca50(void *);
void func_02134cd0(s32);
void func_0213bc90(void);
void func_02134a6c(void) {
    C *c;
    void (**t)(void);
    if (func_0212ca50(data_022d3920) == 0) {
        data_022d38d8 = data_022d090c.t->unk_6C;
        data_022d38fc = 1;
    } else if (data_022d38d8 == data_022d090c.t->unk_6C) {
        data_022d38fc++;
    } else {
        func_0212c934(data_022d3920);
        data_022d38d8 = data_022d090c.t->unk_6C;
        data_022d38fc = 1;
    }
    c = &data_022d37c8;
    if (c->count > 0) {
        t = data_022d37d8;
        do {
            t[--c->count]();
        } while (c->count > 0);
    }
    if (--data_022d38fc == 0) {
        func_0212c9b8(data_022d3920);
    }
    if (data_022d37c8.fn != NULL) {
        data_022d37c8.fn();
        data_022d37c8.fn = NULL;
    }
    func_02134cd0(0);
    func_0213bc90();
}
