/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020602d4();
s32 func_02058684();
void func_020586f8();
void func_02058698(void *arg0, s32 arg1) {
    s16 temp_r1;

    func_020602d4(arg0 + 0x98);
    M2C_FIELD(arg0, s16 *, 0x90) = (s16) ((arg1 * 0x60) - 0x20);
    temp_r1                      = (s16) func_02058684((s32) arg0);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x90) > (s32) temp_r1) {
        M2C_FIELD(arg0, s16 *, 0x90) = temp_r1;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x90) < 0) {
        M2C_FIELD(arg0, s16 *, 0x90) = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x94) = (s16) M2C_FIELD(arg0, s16 *, 0x90);
    M2C_FIELD(arg0, s16 *, 0x96) = (s16) M2C_FIELD(arg0, s16 *, 0x92);
    func_020586f8((s32) arg0);
}
