/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0203a84c();
void func_0203eb1c();
void func_0203e604();
void func_0203e9c8();
void func_0203ebf0();
void func_0203ec24();
void func_0203ec84();
s32 func_0203ec28();
extern M2C_UNK data_0209a23c;

void func_0203ed0c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 temp_r1;

    if (arg0 == 0) {
        func_0203a84c(&data_0209a23c, arg1, arg2, arg3);
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s8 *, 1);
    if (temp_r1 == 3) {
        func_0203eb1c(arg0);
    } else if (temp_r1 == 1) {
        func_0203e604(arg0);
    } else if (temp_r1 == 2) {
        func_0203e9c8(arg0);
    } else if (temp_r1 == 4) {
        func_0203ebf0(arg0);
    } else if (temp_r1 == 5) {
        func_0203ec24();
    }
    func_0203ec84(arg0);
    func_0203ec28(arg0);
}
