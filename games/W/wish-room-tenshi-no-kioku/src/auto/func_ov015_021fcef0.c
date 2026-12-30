#include "m2c.h"

void func_02026eb4();
void func_02065148();
void func_020840a4();
s32 func_02083870();
void func_020265f8();
void func_020272a8();
extern M2C_UNK data_020fea78;

s32 func_ov015_021fcef0(s32 arg0) {
    void **temp_r0;

    func_02026eb4(arg0 + 0xC);
    func_02065148(arg0);
    func_020840a4(&data_020fea78, 6, 0xA, 1, 1);
    func_02083870(&data_020fea78, 6, 0xA);
    func_020840a4(&data_020fea78, 6, 0xB, 1, 1);
    func_02083870(&data_020fea78, 6, 0xB);
    func_020265f8(arg0 + 0xC, -1);
    func_020272a8(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x43C) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x438), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
