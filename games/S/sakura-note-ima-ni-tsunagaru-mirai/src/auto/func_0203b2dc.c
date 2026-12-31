/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0205900c();
void func_0203b2b0();

void func_0203b2dc(void *arg0) {
    u32 st = M2C_FIELD(arg0, u32 *, 0x270);
    s32 tv;

    if (st <= 4) {
        switch (st) {
        case 0:
        case 2:
        case 3:
        case 4:
            break;
        case 1:
            tv = M2C_FIELD(arg0, s32 *, 0x274);
            if (tv == 0) {
                break;
            }
            if (func_0205900c(tv) != 0) {
                break;
            }
            func_0203b2b0(arg0);
            M2C_FIELD(arg0, u32 *, 0x270) = 0U;
            break;
        }
    }
}
