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
    u8 pad[0xA];
    s8 flag;
    u8 pad2;
    s32 v;
} S2;
typedef struct {
    u8 pad[4];
    s8 v;
} T;
extern T *func_020f5018(S *);
extern void func_020f56cc(void *, s32, s32);
void func_020f589c(S *s, R *r, s32 a, s32 b) {
    s32 v;
    if (*(volatile u8 *) ((u8 *) s + 10) == 0) {
        if (s->flag != 0) {
            v = s->v;
        } else {
            v = func_020f5018(s)->v;
        }
        if (r->b != v) {
            return;
        }
        func_020f56cc((u8 *) s + 0x10, a, b);
        return;
    }
    func_020f56cc((u8 *) s + 0x10, a, b);
}
