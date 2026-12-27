#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
M2C_UNK func_0204567c();                         /* extern */
extern M2C_UNK data_02107b24;
extern s32 data_02107ca0;

void func_ov004_0216e838(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    func_0204567c(M2C_FIELD(&data_02107b24, s32 *, 0xAC));
}
