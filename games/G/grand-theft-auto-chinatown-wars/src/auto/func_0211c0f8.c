/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021111fc();                         /* extern */
M2C_UNK func_0211120c();                    /* extern */
M2C_UNK func_02111970();                            /* extern */
M2C_UNK func_0211cda4();                            /* extern */
extern M2C_UNK data_0216ee8c;
extern M2C_UNK data_021f2ca0;

void func_0211c0f8(void) {
    if (M2C_FIELD(&data_0216ee8c, s32 *, 8) != -1) {
        func_0211120c(M2C_FIELD(&data_0216ee8c, s32 *, 8), 2);
        func_021111fc(M2C_FIELD(&data_0216ee8c, s32 *, 8));
    }
    M2C_FIELD(&data_0216ee8c, s32 *, 8) = -1;
    func_0211cda4();
    if (M2C_FIELD(&data_021f2ca0, s32 *, 0x28) != 0) {
        func_02111970();
        M2C_FIELD(&data_021f2ca0, s32 *, 0x28) = 0;
        M2C_FIELD(&data_021f2ca0, s32 *, 0x14) = 0;
        M2C_FIELD(&data_021f2ca0, s32 *, 0xC)  = 0;
    }
}
