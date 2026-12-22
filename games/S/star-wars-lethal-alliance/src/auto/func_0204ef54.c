#include "m2c.h"

M2C_UNK func_020241bc();             /* extern */

void func_0204ef54(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    temp_r2                        = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_r2, u8 *, 0x1F) = (u8) (M2C_FIELD(temp_r2, u8 *, 0x1F) | 8);
    func_020241bc(M2C_FIELD(arg0, void **, 0x2C), 0);
    temp_r2_2                        = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(temp_r2_2, u8 *, 0x1F) = (u8) (M2C_FIELD(temp_r2_2, u8 *, 0x1F) | 8);
    func_020241bc(M2C_FIELD(arg0, void **, 0x30), 0);
    temp_r2_3                        = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_r2_3, u8 *, 0x1F) = (u8) (M2C_FIELD(temp_r2_3, u8 *, 0x1F) | 8);
    func_020241bc(M2C_FIELD(arg0, void **, 0x34), 0);
}
