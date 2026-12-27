#include "m2c.h"

extern "C" s32 data_02194168[];
typedef struct {
    u32 kind : 3;
    u32 r : 29;
    u8 p[0x14];
} E;
typedef struct {
    u8 pad[0x5EAC];
    E e[1];
} G;
extern "C" G *data_021cba20;

inline void *operator new(unsigned long, void *p) {
    return p;
}
extern "C" s32 data_021945c8[];
extern "C" s32 data_021944b4[];
extern "C" s32 data_0219428c[];
extern "C" s32 data_02194178[];
extern "C" s32 data_02194904[];
extern "C" s32 data_02194a18[];
struct Base {
    s32 *vt;
    s32 id;
    Base(s32 i) {
        vt = data_02194a18;
        id = i;
    }
};
struct A : Base {
    A(s32 i) :
        Base(i) {
        vt = data_021945c8;
    }
};
struct B : Base {
    B(s32 i) :
        Base(i) {
        vt = data_021944b4;
    }
};
struct C : Base {
    C(s32 i) :
        Base(i) {
        vt = data_0219428c;
    }
};
struct D : Base {
    D(s32 i) :
        Base(i) {
        vt = data_02194178;
    }
};
struct F : Base {
    F(s32 i) :
        Base(i) {
        vt = data_02194904;
    }
};

extern "C" s32 *func_020a9648(s32 *arg0, s32 arg1) {
    arg0[0] = (s32) data_02194168;
    switch (data_021cba20->e[arg1 - 0x37].kind) {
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
