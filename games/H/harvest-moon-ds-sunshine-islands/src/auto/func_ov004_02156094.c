#include "m2c.h"

M2C_UNK func_ov004_021561e0();                /* extern */
M2C_UNK func_ov004_0215622c();                /* extern */
M2C_UNK func_ov004_02156354();                /* extern */
M2C_UNK func_ov004_021563f0();                /* extern */
extern void *data_ov004_0215d620;

s32 func_ov004_02156094(void *arg0) {
    func_ov004_021561e0();
    if (M2C_FIELD(data_ov004_0215d620, u8 *, 0x1C) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
            func_ov004_021561e0(arg0);
            func_ov004_0215622c(arg0);
        }
        func_ov004_02156354(arg0);
    }
    func_ov004_021563f0(arg0);
    return 1;
}
