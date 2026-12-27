#include "m2c.h"
s32 func_021435e4(void);
s32 func_02141c64(u32);
s32 func_02141d04(s32);
void func_021435f8(s32);
void WaitByLoop(s32);
typedef struct {
    s32 a, b;
} O;
void func_0214a938(s32 id, O *o) {
    for (;;) {
        o->b = func_021435e4();
        if ((o->a = func_02141c64(0x27FFFE8) & 0x40) != 0) {
            return;
        }
        if (func_02141d04(id) == 0) {
            return;
        }
        func_021435f8(o->b);
        WaitByLoop(1);
    }
}
