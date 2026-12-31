#include "m2c.h"

void func_0206369c();
void func_0205e39c();
void func_0206595c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x67C);
    switch (temp_r1) {                              /* irregular */
    case 0:
        func_0206369c(arg0);
        func_0205e39c(arg0);
        return;
    case 6:
        func_0205e39c(arg0);
        return;
    default:
    case 1:
        func_0205e39c(arg0);
        return;
    }
}
