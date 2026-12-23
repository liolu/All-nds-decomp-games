/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008308();                  /* extern */
M2C_UNK func_0201ee90();                 /* extern */
extern M2C_UNK data_020a7894;
extern void *data_020a789c;

s32 func_0204124c(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    if ((M2C_FIELD(arg0, u32 *, 0xE0) != M2C_FIELD(data_020a789c, u32 *, 0x180)) &&
        (func_02008308(&data_020a7894, 0x63) < 0x32)) {
        M2C_FIELD(data_020a789c, u32 *, 0x180) = (u32) M2C_FIELD(arg0, u32 *, 0xE0);
    }
    var_r4  = 0;
    temp_r0 = M2C_FIELD(data_020a789c, u32 *, 0x180);
    switch (temp_r0) {
        case 2:
            var_r4 = func_02008308(&data_020a7894, 8) + 0x46F;
            break;
        case 4:
            var_r4 = func_02008308(&data_020a7894, 8) + 0x477;
            break;
        case 6:
            var_r4 = func_02008308(&data_020a7894, 8) + 0x47F;
            break;
        case 8:
            var_r4 = func_02008308(&data_020a7894, 8) + 0x487;
            break;
        case 10:
            var_r4 = func_02008308(&data_020a7894, 8) + 0x48F;
            break;
        case 12:
            do {
                var_r4 = func_02008308(&data_020a7894, 9) + 0x497;
            } while (var_r4 == 0x49C);
            break;
    }
    func_0201ee90(data_020a789c, var_r4);
    return var_r4;
}
