/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213e900();
s32 func_021366d4();
s32 func_021366e8();
void func_0214157c();
s32 func_ov001_02212c9c();
extern void *data_ov001_0221d93c;

void func_ov001_022129ec(void) {
    s32 temp_r0;
    s32 var_r4;
    s32 temp_r5;
    u16 temp_r5_2;
    u16 var_r7;

    var_r7 = 0;
    var_r4 = 1;
    do {
        temp_r5 = 1 << var_r4;
        if (M2C_FIELD(data_ov001_0221d93c, u16 *, 0xA) & temp_r5) {
            if (func_0213e900(var_r4, 3) == 0) {
                temp_r5_2 = ~temp_r5;
                temp_r0   = func_021366d4();
                M2C_FIELD(data_ov001_0221d93c, u16 *, 2) &= temp_r5_2;
                M2C_FIELD(data_ov001_0221d93c, u16 *, 4) &= temp_r5_2;
                M2C_FIELD(data_ov001_0221d93c, u16 *, 6) &= temp_r5_2;
                M2C_FIELD(data_ov001_0221d93c, u16 *, 8) &= temp_r5_2;
                M2C_FIELD(data_ov001_0221d93c, u16 *, 0xA) &= temp_r5_2;
                M2C_FIELD(data_ov001_0221d93c, u16 *, 0xC) &= temp_r5_2;
                func_021366e8(temp_r0);
                func_0214157c(var_r4);
            } else {
                var_r7 |= temp_r5;
            }
        }
        var_r4 = (s32) (u16) (var_r4 + 1);
    } while ((u32) var_r4 < 0x10U);
    if (var_r7 == 0) {
        func_ov001_02212c9c(7);
        return;
    }
    func_ov001_02212c9c(4);
}
