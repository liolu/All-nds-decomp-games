/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
s32 GetUsualAlpha(void *);

typedef struct W4 {
    u32 p0 : 21;
    u32 e : 5;
    u32 p1 : 6;
} W4;
typedef struct W8 {
    u32 a : 5;
    u32 b : 8;
    u32 c : 8;
    u32 p0 : 1;
    u32 d : 1;
    u32 p1 : 9;
} W8;
typedef struct O {
    u32 w0;
    W4 w4;
    W8 w8;
} O;
void FinishScriptAlpha(O *o) {
    u32 c   = o->w8.c;
    o->w8.b = c;
    o->w8.a = o->w4.e;
    if (GetUsualAlpha(o) == o->w4.e) {
        o->w8.d = 0;
        return;
    }
}
