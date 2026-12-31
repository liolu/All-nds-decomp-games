/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02060f40();
void func_02060f9c();
void func_02061034();
void func_020610cc();
void func_02061164();

void func_02060eec(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x66C) - 0x1A;
    switch (temp_r1) {
    case 0:
        func_02060f40(arg0);
        break;
    case 1:
        func_02060f9c(arg0);
        break;
    case 2:
        func_02061034(arg0);
        break;
    case 3:
        func_020610cc(arg0);
        break;
    case 4:
        func_02061164(arg0);
        break;
    }
}
