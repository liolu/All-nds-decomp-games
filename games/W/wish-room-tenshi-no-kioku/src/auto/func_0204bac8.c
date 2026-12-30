#include "m2c.h"

M2C_UNK func_02083b9c();           /* extern */
extern M2C_UNK data_020fea78;

void func_0204bac8(void *arg0) {
    void *temp_r0;

    func_02083b9c(&data_020fea78, arg0 + 8);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x1c8) == 1) {
        func_02083b9c(&data_020fea78, arg0 + 0x2C);
        func_02083b9c(&data_020fea78, arg0 + 0x50);
        func_02083b9c(&data_020fea78, arg0 + 0x74);
    }
    temp_r0                          = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r0, s16 *, 0x1c0) = (s16) (M2C_FIELD(temp_r0, s16 *, 0x1c0) + 1);
}
