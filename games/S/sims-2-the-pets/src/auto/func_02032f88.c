/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02000f50();                       /* extern */
M2C_UNK func_02031b1c();             /* extern */
s32 func_0203fe34();                    /* extern */
extern M2C_UNK data_02116cb4;
extern M2C_UNK data_0213a1f8;

void func_02032f88(void *arg0) {
    void *temp_r0;

    if (func_0203fe34(func_02000f50(&data_02116cb4), 1) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r0, u16 *, 0x54) & 2) {
        func_02031b1c(temp_r0, 4);
        return;
    }
    M2C_FIELD(&data_0213a1f8, s32 *, 0x30) = (s32) (M2C_FIELD(&data_0213a1f8, s32 *, 0x30) | 8);
    func_02031b1c(M2C_FIELD(arg0, void **, 4), 6);
}
