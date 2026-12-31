/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: extern _ZN6StringnaEm = func_01ffe568 */
/* thunkobj: extern _ZN6StringdaEPv = func_01ffe5b0 */
#include "m2c.h"

extern "C" {
void *func_01ffe568(s32 size);
void func_01ffe5b0(void *p);
void func_01ffeb14(void *dst, const char *src);
void __cxa_vec_delete2(void *p, s32 size, s32 header, void *dtor, void *del);
void _ZN6StringD1Ev(void *);
}

struct String {
    s32 unk_00;
    const char *str;
    s32 unk_08;
    s32 unk_0C;
    String();
    ~String();
    static void *operator new[](unsigned long);
    static void operator delete[](void *);
};

struct Obj {
    u8 pad0[0x28];
    String *data;
    s32 cap;
    u8 flag;
};

static inline s32 CeilLog2(u32 x) {
    s32 lg;
    s32 cnt;
    if (x == 0) {
        return -1;
    }
    lg = -1;
    cnt = 0;
    while (x != 0) {
        if (x & 1) {
            cnt++;
        }
        x >>= 1;
        lg++;
    }
    if (cnt > 1) {
        lg++;
    }
    return lg;
}

static inline void RoundUp(s32 *n) {
    s32 lg = CeilLog2(*n);
    *n = lg < 0 ? 0 : 1 << lg;
}

extern "C" s32 func_02024af4(Obj *self, s32 n) {
    if (self->flag == 0) {
        return 0;
    }
    if (n < 4) {
        n = 4;
    }
    if (self->cap < n) {
        RoundUp(&n);
        String *p = new String[n];
        if (p == 0) {
            return 0;
        }
        if (self->data != 0) {
            for (s32 i = 0; i < self->cap; i++) {
                func_01ffeb14(&p[i], self->data[i].str);
            }
            delete[] self->data;
        }
        self->data = p;
        self->cap = n;
    }
    return 1;
}
