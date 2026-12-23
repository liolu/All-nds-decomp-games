/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();              /* extern */
M2C_UNK func_02004184();              /* extern */
M2C_UNK func_0205136c();                    /* extern */
extern M2C_UNK data_020c2fc0;
extern M2C_UNK data_020c2fd0;

void func_0202e53c(s32 arg0, u32 arg1) {
    switch (arg1) {
        case 1:
        case 2:
            if (M2C_FIELD(&data_020c2fc0, s32 *, 0x14) != arg0) {
                if (M2C_FIELD(&data_020c2fc0, s32 *, 0x14) != 0) {
                    func_02004184(M2C_FIELD(&data_020c2fc0, s32 *, 0x14) + 4, &data_020c2fd0);
                }
                M2C_FIELD(&data_020c2fc0, s32 *, 0x14) = arg0;
                if (arg0 != 0) {
                    func_02004174(arg0 + 4, &data_020c2fd0);
                }
            }
            func_0205136c(arg0, 3);
            return;
        case 3:
            func_0205136c(arg0, 4);
            return;
        case 4:
            func_0205136c(arg0, 5);
        /* fallthrough */
        default:
            return;
    }
}
