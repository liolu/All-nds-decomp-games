#include "m2c.h"
s32 func_02143e7c(void);
s32 func_02142884(u32);
s32 func_021427cc(s32);
void func_02143e90(s32);
void WaitByLoop(s32);
typedef struct {
    s32 a, b;
} O;
void func_0214a9e0(s32 id, O *o) {
    for (;;) {
        o->b = func_02143e7c();
        if ((o->a = func_02142884(0x27FFFE8) & 0x40) != 0) {
            return;
        }
        if (func_021427cc(id) == 0) {
            return;
        }
        func_02143e90(o->b);
        WaitByLoop(1);
    }
}
