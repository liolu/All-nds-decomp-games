#include "m2c.h"
s32 func_02139834(void);
s32 func_0213823c(u32);
s32 func_02138184(s32);
void func_02139848(s32);
void WaitByLoop(s32);
typedef struct {
    s32 a, b;
} O;
void func_02140358(s32 id, O *o) {
    for (;;) {
        o->b = func_02139834();
        if ((o->a = func_0213823c(0x27FFFE8) & 0x40) != 0) {
            return;
        }
        if (func_02138184(id) == 0) {
            return;
        }
        func_02139848(o->b);
        WaitByLoop(1);
    }
}
