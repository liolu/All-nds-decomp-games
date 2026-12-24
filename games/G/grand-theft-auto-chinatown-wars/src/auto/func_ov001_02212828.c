/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213e900();
s32 func_021366d4();
s32 func_021366e8();
void func_0214157c();
extern void *data_ov001_0221d93c;

void func_ov001_02212828(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    u16 temp_r4;

    if (func_0213e900(arg0, 0) == 0) {
        temp_r4 = ~(1 << arg0);
        temp_r0 = func_021366d4();
        M2C_FIELD(data_ov001_0221d93c, u16 *, 2) &= temp_r4;
        M2C_FIELD(data_ov001_0221d93c, u16 *, 4) &= temp_r4;
        M2C_FIELD(data_ov001_0221d93c, u16 *, 6) &= temp_r4;
        M2C_FIELD(data_ov001_0221d93c, u16 *, 8) &= temp_r4;
        M2C_FIELD(data_ov001_0221d93c, u16 *, 0xA) &= temp_r4;
        M2C_FIELD(data_ov001_0221d93c, u16 *, 0xC) &= temp_r4;
        func_021366e8(temp_r0);
        func_0214157c(arg0);
        return;
    }
    temp_r0_2 = func_021366d4();
    temp_r1   = ~(1 << arg0);
    M2C_FIELD(data_ov001_0221d93c, u16 *, 4) &= temp_r1;
    M2C_FIELD(data_ov001_0221d93c, u16 *, 2) = (u16) (temp_r1 & M2C_FIELD(data_ov001_0221d93c, u16 *, 2));
    func_021366e8(temp_r0_2);
}
