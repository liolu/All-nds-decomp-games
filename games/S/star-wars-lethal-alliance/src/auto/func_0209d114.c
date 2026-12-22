#include "m2c.h"

M2C_UNK func_0209d0e0();                      /* extern */
extern M2C_UNK data_020e30bc;
extern M2C_UNK data_020f15e0;

void func_0209d114(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020f15e0, void **, 4), void **, 4), s32 *, 4) =
            (s32) M2C_FIELD(&data_020e30bc, s32 *, 0x1C);
    }
    func_0209d0e0(M2C_FIELD(&data_020f15e0, void **, 4));
}
