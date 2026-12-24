/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_01ff80e0();
void func_02021468();
extern M2C_UNK data_0215b0f0;
extern M2C_UNK data_021e0e8c;

s32 func_02047ea4(s32 arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215b0f0;
    temp_r2                        = *M2C_FIELD(arg0, void ***, 0x6C);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0xA2) = (u8) (4 | M2C_FIELD(temp_r2, u8 *, 0xA2));
    }
    func_01ff80c4(arg0 + 0x6C, 0);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x70), arg0 + 0x70);
    func_01ff80e0((s32) M2C_FIELD(arg0, void ***, 0x6C), arg0 + 0x6C);
    func_02021468(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = (M2C_UNK *) M2C_FIELD(&data_021e0e8c, M2C_UNK **, 0);
    M2C_FIELD(&data_021e0e8c, M2C_UNK **, 0) = (M2C_UNK *) arg0;
    M2C_FIELD(&data_021e0e8c, u16 *, 4) += 1;
    return arg0;
}
