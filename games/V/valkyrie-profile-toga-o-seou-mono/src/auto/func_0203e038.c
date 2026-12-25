/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0203be40();
s32 func_0203be50();
s32 func_0203be6c();
void func_0203bf2c();
void func_0203bdc0();
void func_0203bdb8();
void func_0203bdc8();
void func_0203bd9c();
void func_0203bdac();
extern M2C_UNK func_0203e0bc;

void func_0203e038(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r7 = M2C_FIELD(arg0, s32 *, 4);
    temp_r6 = func_0203be40(temp_r7);
    temp_r5 = func_0203be50(temp_r7);
    temp_r4 = func_0203be6c(temp_r7);
    func_0203bf2c(temp_r7);
    func_0203bdc0(temp_r7, 0);
    temp_r1                      = temp_r4 - temp_r6;
    M2C_FIELD(arg0, s32 *, 0x90) = temp_r1;
    func_0203bdb8(temp_r7, temp_r1);
    func_0203bdc8(temp_r7, temp_r5);
    func_0203bd9c(temp_r7, temp_r6);
    func_0203bdac(temp_r7, &func_0203e0bc, arg0);
}
