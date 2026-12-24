/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
s32 func_ov084_0222182c();
extern M2C_UNK data_ov084_02225e70;
extern M2C_UNK data_ov084_02225e78;
extern M2C_UNK data_ov084_02225e80;

void func_ov084_02221700(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (M2C_FIELD(arg0, s32 *, 0x5C) == temp_r2) {
        if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225e80));
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225e78));
        return;
    }
    temp_r0                      = func_ov084_0222182c((s32) arg0, M2C_FIELD(arg0, s32 *, 0x54), temp_r2);
    M2C_FIELD(arg0, s32 *, 0x64) = temp_r0;
    temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x5C) + temp_r0;
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r0_2;
    if (temp_r0_2 >= 8) {
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x5C) < 0) {
        M2C_FIELD(arg0, s32 *, 0x5C) = 7;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225e70));
}
