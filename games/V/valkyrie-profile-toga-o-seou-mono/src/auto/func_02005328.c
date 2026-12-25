/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a40();
s32 func_02004d1c();
void func_02004e7c();
s32 func_02006a54();
void func_02005328(void *arg0) {
    s32 temp_r6;
    void *temp_r0;

    temp_r6 = func_02006a40();
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0) != 0) {
            do {
                temp_r0                         = (void *) func_02004d1c(arg0);
                M2C_FIELD(temp_r0, s32 *, 0x64) = 1;
                M2C_FIELD(temp_r0, s32 *, 0x78) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x80) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x7C) = 0;
            } while (M2C_FIELD(arg0, s32 *, 0) != 0);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        func_02004e7c();
    }
    func_02006a54(temp_r6);
}
