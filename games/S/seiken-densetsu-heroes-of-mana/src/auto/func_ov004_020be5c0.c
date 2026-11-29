#include "m2c.h"
typedef struct {
    s32 pad;
    s32 cap;
    s32 size;
    s32 *data;
} V;
s32 func_ov004_020b5b94(s32);
void func_ov004_020b5be4(s32, s32);
s32 func_ov004_020b58c0(s32);
s32 *func_02031a94(s32);
void func_02031ac0(s32 *);
void func_ov004_020be5c0(V *v, s32 arg) {
    s32 n;
    s32 i;
    s32 val;
    s32 *nd;
    s32 ncap;
    s32 *dst;
    s32 *src;
    s32 sz;
    s32 j;
    n = func_ov004_020b5b94(arg);
    func_ov004_020b5be4(arg, 2);
    for (i = 0; i < n; i++) {
        val = func_ov004_020b58c0(arg);
        if (v->cap < v->size + 1) {
            ncap = v->cap + (v->cap >> 1);
            if (ncap <= v->size + 1) {
                ncap = v->size + 1;
            }
            nd  = func_02031a94(ncap << 2);
            sz  = v->size;
            dst = nd;
            src = v->data;
            for (j = 0; j < sz; j++) {
                *dst++ = *src++;
            }
            func_02031ac0(v->data);
            v->cap  = ncap;
            v->data = nd;
        }
        v->data[v->size++] = val;
    }
}
