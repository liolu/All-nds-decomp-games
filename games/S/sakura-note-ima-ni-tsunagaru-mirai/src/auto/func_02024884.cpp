/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

extern void *func_020241f0(s32 size);
extern void func_02003790(void *dst, s32 v, s32 size);
extern void func_02003770(void *dst, void *src, s32 size);
extern void func_02024268(void *p);

typedef struct {
    s32 *data;
    s32 cap;
} Arr;

typedef struct {
    u8 pad0[0x30];
    u8 flag;
} Obj;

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

s32 func_02024884(u8 *self, s32 n) {
    Arr *a = (Arr *) (self + 0x10);
    s32 *p;
    if (((Obj *) self)->flag == 0) {
        return 0;
    }
    if (n < 4) {
        n = 4;
    }
    if (a->cap < n) {
        RoundUp(&n);
        p = (s32 *) func_020241f0(n * sizeof(s32));
        if (p == 0) {
            return 0;
        }
        func_02003790(p, 0, n * sizeof(s32));
        if (a->data != 0) {
            func_02003770(p, a->data, a->cap * sizeof(s32));
            func_02024268(a->data);
        }
        a->data = p;
        a->cap = n;
    }
    return 1;
}

}
