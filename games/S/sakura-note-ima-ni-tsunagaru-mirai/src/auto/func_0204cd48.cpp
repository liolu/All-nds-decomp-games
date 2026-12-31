/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: shared _ZN4FileD1Ev */
#include "m2c.h"

extern "C" {
void _ZN4FileC1Ev(void *);
void _ZN4FileD1Ev(void *);
s32 func_0202abf8(s32, s32);
void func_02054e34(void *, u16, u16, u16);
void *func_0202d6b0(u32, s32);
void *func_020306bc(void *, u16);
s32 func_0203091c(void *);
void *func_01ffeb88(void *, s32, s32);
void func_0203092c(void *, void *);
void func_01ffebd8(s32);
s32 func_0203094c(void *);
void func_0202d114(void *, u16);
void *func_0202d25c(void *);
void func_0202d1a0(void *);
void func_0200de50(void);
void func_020338b4(void *, void *, void *, s32);
void func_01ffebac(void *, void *);
extern M2C_UNK data_020af480;
extern M2C_UNK data_021c1518;
}

struct File {
    s32 w[8];
    File() { _ZN4FileC1Ev(this); }
    ~File() { _ZN4FileD1Ev(this); }
};

struct Loader {
    virtual void d0();
    virtual void Release();
};

typedef struct {
    u8 pad[0x2C];
    s32 ofs;
} Res1;

typedef struct {
    u8 pad[0x24];
    s32 ofs;
} Res2;

typedef struct {
    s32 v;
    s32 pad;
} Entry;

typedef struct {
    u8 pad[0x84];
    s32 queue;
} Sys;

typedef struct {
    u8 pad[0x108];
    s32 state;
} Sub;

typedef struct {
    u8 pad[0x3000];
    Sub sub;
} Game;

static inline void SetState(Game *g) {
    if (g->sub.state == 2) {
        g->sub.state = 5;
    }
}

extern "C" {
extern Entry data_021b1b7c[];
extern Entry data_021b1b80[];
extern Entry data_021b1b9c[];
extern Entry data_021b1ba0[];
extern Sys data_021c0648;
extern Game *data_021c1500;

s32 func_0204cd48(s32 arg0) {
    File file;
    s32 a = func_0202abf8(arg0, 0);
    s32 b = func_0202abf8(arg0, 1);
    s32 c = func_0202abf8(arg0, 2);
    Loader *loader;
    Res1 *res;
    Res2 *pa;
    Res2 *pb;

    func_02054e34(&data_021c1518, a, b, c);
    loader = (Loader *) func_0202d6b0(0x84, -4);
    if (loader != 0) {
        loader = (Loader *) func_020306bc(loader, func_0202abf8(arg0, 0));
    }
    res = (Res1 *) func_01ffeb88(&data_020af480, func_0203091c(loader), -4);
    func_0203092c(loader, res);
    do {
        func_01ffebd8(data_021c0648.queue);
    } while (func_0203094c(loader) == 0);
    if (loader != 0) {
        loader->Release();
    }
    func_0202d114(&file, func_0202abf8(arg0, 1));
    pa = (Res2 *) func_0202d25c(&file);
    func_0202d1a0(&file);
    func_0202d114(&file, func_0202abf8(arg0, 2));
    pb = (Res2 *) func_0202d25c(&file);
    func_0202d1a0(&file);
    func_0200de50();
    res->ofs += (s32) res + 0x18;
    pa->ofs += (s32) pa + 0x18;
    if (func_0202abf8(arg0, 3) != 0) {
        switch (func_0202abf8(arg0, 4)) {
        case 0:
            func_020338b4(res, pa, pb, 4);
            break;
        case 1:
            func_020338b4(res, pa, pb, 5);
            break;
        case 2:
            func_020338b4(res, pa, pb, 6);
            break;
        case 3:
            func_020338b4(res, pa, pb, 7);
            break;
        }
        func_01ffebd8(data_021c0648.queue);
        func_01ffebd8(data_021c0648.queue);
        if (res != 0) {
            func_01ffebac(&data_020af480, res);
        }
        if (pa != 0) {
            func_01ffebac(&data_020af480, pa);
        }
        if (pb != 0) {
            func_01ffebac(&data_020af480, pb);
        }
        data_021b1b9c[func_0202abf8(arg0, 4)].v = 0;
        data_021b1ba0[func_0202abf8(arg0, 4)].v = 0;
    } else {
        SetState(data_021c1500);
        switch (func_0202abf8(arg0, 4)) {
        case 0:
            func_020338b4(res, pa, pb, 0);
            break;
        case 1:
            func_020338b4(res, pa, pb, 1);
            break;
        case 2:
            func_020338b4(res, pa, pb, 2);
            break;
        case 3:
            func_020338b4(res, pa, pb, 3);
            break;
        }
        func_01ffebd8(data_021c0648.queue);
        func_01ffebd8(data_021c0648.queue);
        if (res != 0) {
            func_01ffebac(&data_020af480, res);
        }
        if (pa != 0) {
            func_01ffebac(&data_020af480, pa);
        }
        if (pb != 0) {
            func_01ffebac(&data_020af480, pb);
        }
        data_021b1b7c[func_0202abf8(arg0, 4)].v = 0;
        data_021b1b80[func_0202abf8(arg0, 4)].v = 0;
    }
    return 1;
}
}
