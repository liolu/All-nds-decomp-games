/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207efcc();
void func_0207b958();
void func_0207efe8();
void func_0207ef24();
void func_0207ee98();
extern s32 data_020be12c;

void func_0207f260(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[8];
    s32 temp_r2;

    if (arg1 != 0) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x48);
        if (temp_r2 != 0x7FFFFFFF) {
            func_0207efcc(arg0, 0x7FFFFFFF, temp_r2);
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (((M2C_FIELD(arg0, u8 *, 0x44) - 1) * 0x14) + (data_020be12c + 0x18));
            func_0207b958(sp0, M2C_FIELD(arg0, s32 *, 0x48), (s32) M2C_FIELD(arg0, u8 *, 0x4C),
                          (s32) M2C_FIELD(arg0, u8 *, 0x4D));
            func_0207efe8(arg0, sp0);
            func_0207ef24(arg0);
            return;
        }
    }
    func_0207ee98(arg0);
}
