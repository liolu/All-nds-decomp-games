/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002050();                             /* extern */
s32 func_02002204();                         /* extern */
u8 func_02003e30();                              /* extern */
M2C_UNK func_02004238();                         /* extern */
s32 func_0200426c();                             /* extern */
M2C_UNK func_0200cb58();                    /* extern */
extern s32 data_020c1764;
extern void *data_ov001_020fccc4;

void func_0201b920(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    if (func_02002050(data_020c1764) == 0) {
        if (func_0200426c(data_020c1764) == 0) {
            func_02004238(data_020c1764);
        }
        temp_r4 = data_020c1764;
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x4D4) + 0xA8;
        func_0200cb58(temp_r5, func_02002204(temp_r4, func_02003e30(temp_r4)) + 0x90);
        return;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x4D4) + 0xA8;
    func_0200cb58(temp_r4_2, func_02002204(data_020c1764, (u8) M2C_FIELD(data_ov001_020fccc4, u16 *, 0x1DC)) + 0x90);
}
