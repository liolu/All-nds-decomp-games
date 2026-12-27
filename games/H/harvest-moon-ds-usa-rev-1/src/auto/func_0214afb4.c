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
extern B data_022c9d98;
extern C data_022cc720;
extern void (*data_022cc730[])(void);
extern s32 data_022cc830;
extern s32 data_022cc854;
extern u8 data_022cc878[];
void func_0214348c(void *);
void func_02143510(void *);
s32 func_021435a8(void *);
void func_0214b218(s32);
void func_02152188(void);
void func_0214afb4(void) {
    C *c;
    void (**t)(void);
    if (func_021435a8(data_022cc878) == 0) {
        data_022cc830 = data_022c9d98.t->unk_6C;
        data_022cc854 = 1;
    } else if (data_022cc830 == data_022c9d98.t->unk_6C) {
        data_022cc854++;
    } else {
        func_0214348c(data_022cc878);
        data_022cc830 = data_022c9d98.t->unk_6C;
        data_022cc854 = 1;
    }
    c = &data_022cc720;
    if (c->count > 0) {
        t = data_022cc730;
        do {
            t[--c->count]();
        } while (c->count > 0);
    }
    if (--data_022cc854 == 0) {
        func_02143510(data_022cc878);
    }
    if (data_022cc720.fn != NULL) {
        data_022cc720.fn();
        data_022cc720.fn = NULL;
    }
    func_0214b218(0);
    func_02152188();
}
