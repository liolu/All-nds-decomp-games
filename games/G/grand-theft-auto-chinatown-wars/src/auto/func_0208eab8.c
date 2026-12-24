/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_0208df30();
void func_0208e314();
void func_0208efe0();
void func_0208eab8(void *arg0, s32 *arg1) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x1C) = 3;
    temp_r1                      = *arg1;
    if (temp_r1 != 0) {
        func_01ff80c4((s32) (arg0 + 0x30), temp_r1);
    } else {
        func_01ff80c4((s32) (arg0 + 0x30), 0);
    }
    func_0208df30((s32) arg0);
    func_0208e314((s32) arg0);
    func_0208efe0((s32) arg0);
}
