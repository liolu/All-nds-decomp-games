/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204c6f8();                      /* extern */
M2C_UNK func_02074310();                    /* extern */
M2C_UNK func_0207e4dc();                      /* extern */
extern M2C_UNK data_0208bd4c;

void func_0201c5d4(void) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(&data_0208bd4c, void **, 0xC);
    func_02074310(M2C_FIELD(M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, s32 *, 4) * 4)), void **, 0x10), s32 *, 0xCC), 2);
    temp_r5 = M2C_FIELD(&data_0208bd4c, void **, 8);
    if (M2C_FIELD(temp_r5, s32 *, 0x44) != 0) {
        func_0204c6f8(temp_r4);
    }
    func_0207e4dc(temp_r5);
}
