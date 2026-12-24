/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201d568();
s32 func_0201d59c();
void func_0201d588();
void func_0201e25c();
void main(void) {
    s32 sp0[6];

    func_0201d568(sp0);
    if (func_0201d59c(sp0) == 0) {
        func_0201d588(sp0);
        return;
    }
loop_3:
    func_0201e25c(sp0);
    goto loop_3;
}
