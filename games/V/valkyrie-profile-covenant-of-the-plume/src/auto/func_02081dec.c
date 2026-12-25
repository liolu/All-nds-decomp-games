/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02081b20();
void func_02081bdc();
void func_02081d10();
void func_0207d624();
void func_02081dec(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r2 == 0) {
        goto end;
    }
    if (temp_r2 == 1) {
        goto case1;
    }
    if (temp_r2 == 2) {
        goto case2;
    }
    if (temp_r2 != 3) {
        goto end;
    }
    goto case3;
case1:
    func_02081b20(arg0);
    goto end;
case2:
    func_02081bdc(arg0);
    goto end;
case3:
    func_02081d10(arg0);
end:
    func_0207d624(arg0, arg1);
}
