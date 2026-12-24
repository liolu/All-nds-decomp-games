/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02056164();
void func_0205a228();
void func_0205bba8(s32 arg0, s32 arg1) {
    void *temp_r0;

    func_02056164(arg0, arg1);
    temp_r0 = M2C_FIELD(arg0, void **, 0x68);
    if ((M2C_FIELD(temp_r0, s32 *, 0xF4) != arg0) && (M2C_FIELD(arg0, u8 *, 0xF1) == 0)) {
        func_0205a228((s32) temp_r0, arg0, 0);
    }
}
