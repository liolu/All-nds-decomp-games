#include "m2c.h"
s32 func_021454c8(void);
s32 func_02143b4c(u32);
s32 func_02143bec(s32);
void func_021454dc(s32);
void WaitByLoop(s32);
typedef struct {
    s32 a, b;
} O;
void func_0214c500(s32 id, O *o) {
    for (;;) {
        o->b = func_021454c8();
        if ((o->a = func_02143b4c(0x27FFFE8) & 0x40) != 0) {
            return;
        }
        if (func_02143bec(id) == 0) {
            return;
        }
        func_021454dc(o->b);
        WaitByLoop(1);
    }
}
