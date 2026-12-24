/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210da48();
s32 func_0210e354();
s32 func_0210e038();
void func_0210decc();
s32 func_0210e238(void *arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = arg1;
    switch (var_r5) {                               /* irregular */
        case 3:
            if ((M2C_FIELD(arg0, u8 *, 0xD12) != 0) || (M2C_FIELD(arg0, u16 *, 0xD16) != 0)) {
                if (func_0210da48(1) != 0) {
                    var_r5 = 4;
                } else {
                    var_r5 = func_0210e354((s32) arg0);
                }
            } else if ((u32) ((u32) (M2C_FIELD(arg0, u8 *, 0xD0B) << 0x18) >> 0x1C) < 1U) {
                var_r5 = func_0210e038((s32) arg0);
            } else {
                var_r5 = 6;
            }
            break;
        case 4:
            var_r5 = func_0210e354((s32) arg0);
            break;
        case 5:
            if ((u32) ((u32) (M2C_FIELD(arg0, u8 *, 0xD0B) << 0x18) >> 0x1C) < 1U) {
                var_r5 = func_0210e038((s32) arg0);
            } else {
                var_r5 = 6;
            }
            break;
    }
    func_0210decc(var_r5);
    return var_r5;
}
