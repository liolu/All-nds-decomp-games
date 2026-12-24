/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
s32 func_ov076_022213fc();                          /* extern */
s32 func_ov076_022216c0();                          /* extern */
M2C_UNK func_ov076_02223560();                /* extern */
M2C_UNK func_ov076_0222590c();           /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov076_0222488c(void *arg0) {
    func_ov076_0222590c(arg0, 1);
    if (((s32) M2C_FIELD(arg0, s32 *, 0x224) < func_ov076_022213fc()) && ((s32) M2C_FIELD(arg0, s32 *, 0x21C) < 3)) {
        if (M2C_FIELD(arg0, u8 *, 0x220) == 0) {
            func_ov076_02223560(arg0 + 0x64C);
            if (func_ov076_022216c0() == 0) {
                func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
                M2C_FIELD(arg0, u8 *, 0x220) = 1U;
                return;
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x220) != 0) {
            func_ov076_02223560(arg0 + 0x64C);
            if (func_ov076_022216c0() > 0) {
                func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
                M2C_FIELD(arg0, u8 *, 0x220) = 0U;
            }
        }
    }
}
