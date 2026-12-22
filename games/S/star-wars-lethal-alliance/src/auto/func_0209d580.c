#include "m2c.h"

M2C_UNK func_02070dac();                   /* extern */
M2C_UNK func_0209d0e0();                      /* extern */
extern M2C_UNK data_020e30f0;
extern M2C_UNK data_020f15e8;
extern M2C_UNK func_0209d5cc;

void func_0209d580(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        func_02070dac(&func_0209d5cc);
        return;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020f15e8, void **, 0x18), void **, 4), s32 *, 4) =
        (s32) M2C_FIELD(&data_020e30f0, s32 *, 0x14);
    func_0209d0e0(M2C_FIELD(&data_020f15e8, void **, 0x18));
}
