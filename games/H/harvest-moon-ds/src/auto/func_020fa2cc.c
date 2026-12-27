/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 x;
    u8 y;
    u16 id;
} T;
s32 func_020c5794(s32);
void func_020f7b20(void *, s32, s32, s32, s32, s32, s32);
u16 *func_020f7bd0(void *, u16);
void func_020f7ca4(void *, s32, s32, s32);
extern const T data_0215e3c0[];
static inline void dr(void *a, s32 y, s32 x, u16 v) {
    func_020f7b20(a, x, y, v & 0xFF, v >> 8, 0x41, 0xF3);
}
void func_020fa2cc(void *arg0, s32 arg1) {
    const T *t;
    const T *e;
    if (func_020c5794(arg1) != 0) {
        return;
    }
    t = data_0215e3c0;
    e = &t[arg1];
    func_020f7ca4(arg0, t[arg1].x, e->y, e->id);
    dr(arg0, e->y, t[arg1].x, *func_020f7bd0(arg0, e->id));
}
