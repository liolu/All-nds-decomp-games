/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201f654();
void func_0205b5b0();
void func_0205b5dc(void *arg0) {
    while ((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0) {
        func_0205b5b0(arg0, func_0201f654(arg0 + 0x1c));
    }
}
