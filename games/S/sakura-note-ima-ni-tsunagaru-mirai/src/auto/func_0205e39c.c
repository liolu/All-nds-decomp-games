/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02057b64();
void func_0205c800();
void func_0205e39c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x67C);
    switch (temp_r1) {
    case 0:
        return;
    case 1:
        func_02057b64(arg0, 1);
        func_0205c800(arg0, 0x17);
        return;
    case 6:
        return;
    }
}
