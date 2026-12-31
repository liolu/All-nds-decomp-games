/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02057cbc();
s32 func_02057fa0();
void func_02057ccc();
void func_02058634();

void func_02062860(void *arg0) {
    s32 v;

    func_02057cbc(arg0);
    if (func_02057cbc(arg0) == 0) {
        return;
    }
    v = func_02057fa0(arg0);
    *(s32 *) ((u8 *) arg0 + 0x87C) -= 1;
    if (*(s32 *) ((u8 *) arg0 + 0x87C) > 0) {
        if (func_02057fa0(arg0) != 0) {
            if (*(s32 *) ((u8 *) arg0 + 0x87C) % 2 == 0) { v = 0; } else { v = 1; }
        }
    } else {
        func_02057ccc(arg0, 0);
    }
    func_02058634(arg0, (u8 *) arg0 + 0x30, v, 0);
}
