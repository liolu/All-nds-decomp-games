/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02126fb0();                            /* extern */
M2C_UNK func_021357f0();                         /* extern */
s32 func_ov001_02200a68();                          /* extern */
s32 func_ov001_02200cc4();                          /* extern */
extern M2C_UNK data_ov001_0221c2b0;

void func_ov001_02200f58(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    if (M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x20) != 0) {
        if (func_ov001_02200a68() != 0) {
            do {
                func_021357f0(0xA);
                var_r0 = func_ov001_02200cc4();
                if (var_r0 != 0) {
                    do {
                        switch (var_r0) {           /* irregular */
                            case 4:
                            case 5:
                                break;
                            case 14:
                                var_r5 = 0;
                                break;
                            default:
                                var_r5 = 0;
                                break;
                        }
                        var_r0 = func_ov001_02200cc4();
                    } while (var_r0 != 0);
                }
            } while (var_r5 != 0);
        }
        M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x20) = 0;
    }
    if (M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x24) != 0) {
        M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x24) = 0;
        func_02126fb0();
    }
}
