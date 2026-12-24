/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206cb44();
void func_0200bda4();
void func_02004948();
void func_02063020();
void *func_0206c530(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0xD4) != 0) {
        func_0206cb44((s32) arg0);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
    func_02063020((s32) (arg0 + 0xE0));
    return arg0;
}
