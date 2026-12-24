/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov118_0223607c();
void func_02007ac4();
void func_02055bd0();
void func_02053b1c();
void func_02001498();
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0154;
extern M2C_UNK data_ov118_0223ca88;

void *func_ov118_02234f14(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov118_0223ca88;
    M2C_FIELD(arg0, s32 *, 0x3AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3B0)  = 0;
    func_ov118_0223607c((s32) arg0, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3B4);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x3B4) = 0;
    }
    func_02055bd0((s32) (arg0 + 0x2B8));
    func_02055bd0((s32) (arg0 + 0x200));
    func_02055bd0((s32) (arg0 + 0x148));
    func_02055bd0((s32) (arg0 + 0x90));
    func_02053b1c((s32) arg0);
    func_02001498((s32) &data_027e0154, (s32) arg0);
    return arg0;
}
