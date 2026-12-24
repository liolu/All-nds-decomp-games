/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02035f44();
void func_02002974();
void func_02035f64(s32 arg0, s32 arg1, s32 arg2) {
    int new_var;
    new_var = func_02035f44(arg0) + 0x13A;
    func_02002974(new_var + (arg1 * 4), arg2);
}
