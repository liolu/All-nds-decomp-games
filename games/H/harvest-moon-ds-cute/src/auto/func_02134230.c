#include "m2c.h"
s32 func_0212d350(void);
s32 func_0212be3c(u32);
s32 func_0212bd84(s32);
void func_0212d364(s32);
void WaitByLoop(s32);
typedef struct {
    s32 a, b;
} O;
void func_02134230(s32 id, O *o) {
    for (;;) {
        o->b = func_0212d350();
        if ((o->a = func_0212be3c(0x27FFFE8) & 0x40) != 0) {
            return;
        }
        if (func_0212bd84(id) == 0) {
            return;
        }
        func_0212d364(o->b);
        WaitByLoop(1);
    }
}
