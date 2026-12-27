#include "m2c.h"

extern "C" s32 data_02189094[];
typedef struct {
    u32 kind : 3;
    u32 r : 29;
    u8 p[0x14];
} E;
typedef struct {
    u8 pad[0x5EAC];
    E e[1];
} G;
extern "C" G *data_021c0e20;

inline void *operator new(unsigned long, void *p) {
    return p;
}
extern "C" s32 data_021894f4[];
extern "C" s32 data_021893e0[];
extern "C" s32 data_021891b8[];
extern "C" s32 data_021890a4[];
extern "C" s32 data_02189830[];
extern "C" s32 data_02189944[];
struct Base {
    s32 *vt;
    s32 id;
    Base(s32 i) {
        vt = data_02189944;
        id = i;
    }
};
struct A : Base {
    A(s32 i) :
        Base(i) {
        vt = data_021894f4;
    }
};
struct B : Base {
    B(s32 i) :
        Base(i) {
        vt = data_021893e0;
    }
};
struct C : Base {
    C(s32 i) :
        Base(i) {
        vt = data_021891b8;
    }
};
struct D : Base {
    D(s32 i) :
        Base(i) {
        vt = data_021890a4;
    }
};
struct F : Base {
    F(s32 i) :
        Base(i) {
        vt = data_02189830;
    }
};

extern "C" s32 *func_0209e764(s32 *arg0, s32 arg1) {
    arg0[0] = (s32) data_02189094;
    switch (data_021c0e20->e[arg1 - 0x37].kind) {
        case 1:
            new(arg0 + 1) A(arg1);
            break;
        case 2:
            new(arg0 + 1) B(arg1);
            break;
        case 3:
            new(arg0 + 1) C(arg1);
            break;
        case 4:
            new(arg0 + 1) D(arg1);
            break;
        default:
            new(arg0 + 1) F(arg1);
            break;
    }
    return arg0;
}
