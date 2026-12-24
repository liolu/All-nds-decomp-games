/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a86d0();                   /* extern */
s32 func_ov038_022214f8();                          /* extern */
M2C_UNK func_ov038_02223398();                   /* extern */
s32 func_ov038_0222339c();                    /* extern */
M2C_UNK func_ov038_02224c74();           /* extern */
M2C_UNK func_ov038_02224db4();           /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov038_02223320(void *arg0) {
    s32 var_r1;
    s32 var_r4;

    func_020a86d0(&data_021ec7a8);
    var_r4 = 0;
    if (func_ov038_0222339c(arg0 + 0x464) > 0) {
        do {
            if ((M2C_FIELD(arg0, u8 *, 0x5E9) != 0) || (func_ov038_02223398(arg0 + 0x1C), (var_r4 != func_ov038_022214f8()))) {
                func_ov038_02224db4(arg0, var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov038_0222339c(arg0 + 0x464));
    }
    if ((M2C_FIELD(arg0, u8 *, 0x5E8) != 0) && (M2C_FIELD(arg0, u8 *, 0x5E9) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov038_02224c74(arg0, var_r1);
}
