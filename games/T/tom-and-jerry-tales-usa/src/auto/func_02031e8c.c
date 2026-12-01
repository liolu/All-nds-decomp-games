#include "m2c.h"
extern void func_02051a20(void);
typedef struct {
    s32 lo : 16;
    s32 b : 8;
    s32 c : 8;
} W;
extern s32 func_020315e8(W *);
s32 func_02031e8c(W *p) {
    s32 r;
    if (p == 0) {
        func_02051a20();
    }
    r = func_020315e8(p);
    return (r * ((8 << p->b) * (8 << p->c))) >> 3;
}
