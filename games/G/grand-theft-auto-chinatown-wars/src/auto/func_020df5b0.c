/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_020dd0cc();
void func_01ff80e0();
void func_020e13d0();
void func_020e6e1c();
extern M2C_UNK data_02169464;
extern M2C_UNK data_021e0e00;

s32 func_020df5b0(s32 arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02169464;
    temp_r2                        = *M2C_FIELD(arg0, void ***, 0x4F4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0xA2) = (u8) (4 | M2C_FIELD(temp_r2, u8 *, 0xA2));
    }
    func_01ff80c4(arg0 + 0x4F4, 0);
    func_020dd0cc(arg0 + 0x4F8);
    func_01ff80e0((s32) M2C_FIELD(arg0, void ***, 0x4F4), arg0 + 0x4F4);
    func_020e13d0(arg0 + 0x440);
    func_020e6e1c(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = (M2C_UNK *) M2C_FIELD(&data_021e0e00, M2C_UNK **, 0);
    M2C_FIELD(&data_021e0e00, M2C_UNK **, 0) = (M2C_UNK *) arg0;
    M2C_FIELD(&data_021e0e00, u16 *, 4) += 1;
    return arg0;
}
