/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */
s32 func_020131f4();                             /* extern */
M2C_UNK func_02026da4();           /* extern */
s32 func_02026dd0();                             /* extern */
M2C_UNK func_02026e28();                         /* extern */
M2C_UNK func_0202c314();                      /* extern */
M2C_UNK func_0204faf0();                         /* extern */
extern void *data_020c2e28;

s32 func_0205000c(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r6;
    u32 var_r0;
    void *temp_r4;

    func_0204faf0(arg0 + 0x98);
    var_r0 = (u32) (M2C_FIELD(arg0, u8 *, 0x44) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        var_r0 = M2C_FIELD(arg0, u32 *, 0x94);
        if (var_r0 != 0) {
            var_r0 = (u32) func_02026dd0(9);
            if (var_r0 != 0) {
                func_02026da4(9, &sp4, &sp0);
                var_r0 = (u32) sp4;
                if (((s32) var_r0 >= 0x10) && ((s32) var_r0 <= 0x88)) {
                    var_r0 = (u32) sp0;
                    if (((s32) var_r0 >= 0x10) && ((s32) var_r0 <= 0x68)) {
                        func_02026e28(9);
                        temp_r4 = data_020c2e28;
                        temp_r6 = M2C_FIELD(arg0, u32 *, 0x94);
                        temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x9294);
                        if (temp_r0 != temp_r6) {
                            if (temp_r0 != 0) {
                                func_02004184(temp_r0 + 4, temp_r4 + 0x9290);
                            }
                            M2C_FIELD(temp_r4, u32 *, 0x9294) = temp_r6;
                            temp_r0_2                         = M2C_FIELD(temp_r4, u32 *, 0x9294);
                            if (temp_r0_2 != 0) {
                                func_02004174(temp_r0_2 + 4, temp_r4 + 0x9290);
                            }
                        }
                        M2C_FIELD(temp_r4, s8 *, 0x9298) = 0;
                        func_0202c314(temp_r4);
                        var_r0 = (u32) func_020131f4((s32) M2C_FIELD(arg0, u32 *, 0x94));
                    }
                }
            }
        }
    }
    return (s32) var_r0;
}
