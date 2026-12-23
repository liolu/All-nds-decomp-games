#include "m2c.h"

M2C_UNK func_02012408(M2C_UNK *, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02048e88(s32, M2C_UNK *);              /* extern */
s32 *func_0204c2a0();                               /* extern */
M2C_UNK func_0204c340(s32, M2C_UNK *);              /* extern */
extern M2C_UNK data_0209f4bc;
extern M2C_UNK data_0209f640;
extern M2C_UNK data_0209f654;
extern u8 data_020b8054;

void func_0204bffc(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    u8 sp4[48];
    s32 *temp_r4;

    if (data_020b8054 == 0) {
        func_0204c340(M2C_FIELD(&data_0209f4bc, s32 *, 0x28), M2C_FIELD(&data_0209f4bc, M2C_UNK **, 4));
        return;
    }
    if (arg0 == 0) {
        func_0204c340(M2C_FIELD(&data_0209f4bc, s32 *, 0x28), M2C_FIELD(&data_0209f4bc, M2C_UNK **, 0x14));
        return;
    }
    if (arg1 == 0) {
        func_0204c340(M2C_FIELD(&data_0209f4bc, s32 *, 0x28), &data_0209f640);
        return;
    }
    temp_r4 = func_0204c2a0();
    func_02012408(sp4, &data_0209f654, arg1, arg2, arg3);
    func_02048e88(*temp_r4, sp4);
}
