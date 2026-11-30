/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct N {
    s32 *p0;
    s32 w4;
    s32 w8;
    s32 wc;
    struct N *next;
} N;

extern u32 data_ov003_020ac74c;
void func_0200c830(s32, s32, s32);
void func_0200f8d4(s32, s32, void *);

void TransTex2VramSub(N **pp) {
    N *n = *pp;
    if (n != 0) {
        if (n->next != 0) {
            TransTex2VramSub(&n->next);
        }
        if (data_ov003_020ac74c < 0x8000) {
            func_0200c830((*pp)->w4, (*pp)->w8, (*pp)->wc);
            *(*pp)->p0 = 1;
            data_ov003_020ac74c += (*pp)->wc;
            if (*pp != 0) {
                func_0200f8d4(0, -1, *pp);
                *pp = 0;
            }
            *pp = 0;
        }
    }
}
