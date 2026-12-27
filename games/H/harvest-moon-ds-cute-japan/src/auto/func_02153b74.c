#include "m2c.h"
s32 func_0214cf60(void);
s32 func_0214b700(u32);
s32 func_0214b7a0(s32);
void func_0214cf74(s32);
void WaitByLoop(s32);
typedef struct {
    s32 a, b;
} O;
void func_02153b74(s32 id, O *o) {
    for (;;) {
        o->b = func_0214cf60();
        if ((o->a = func_0214b700(0x27FFFE8) & 0x40) != 0) {
            return;
        }
        if (func_0214b7a0(id) == 0) {
            return;
        }
        func_0214cf74(o->b);
        WaitByLoop(1);
    }
}
