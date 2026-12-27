#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} R;
typedef struct {
    u8 pad[0xA];
    u8 flag;
    u8 pad2;
    s32 v;
} S;
typedef struct {
    u8 pad[4];
    s8 v;
} T;
T *func_020dc5b4(S *);
R *func_0210ba84(s32, s32);
R *func_020dcf2c(S *arg0, s32 arg1, s32 arg2) {
    R *r = func_0210ba84(arg1, arg2);
    s32 v;
    if (r != NULL) {
        if (arg0->flag != 0) {
            v = arg0->v;
        } else {
            v = func_020dc5b4(arg0)->v;
        }
        if (r->b == v) {
            return r;
        }
    }
    return NULL;
}
