/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020046e0();                     /* extern */
M2C_UNK func_0205a8ec();            /* extern */
M2C_UNK func_0205a938();            /* extern */
s32 func_02098488();                                /* extern */
s32 func_02098500();                                /* extern */
s32 func_02098714();                                /* extern */
s32 func_020987c0();                                /* extern */
M2C_UNK func_0209e570();       /* extern */
extern M2C_UNK data_020f61f8;

void func_0205a858(void) {
    func_0209e570(0, func_02098500(), 0x6000);
    func_0209e570(0, func_02098488(), 0x8000);
    func_0209e570(0, func_020987c0(), 0x800);
    func_0209e570(0, func_02098714(), 0x800);
    func_0205a938(0, 0);
    func_0205a8ec(0, 0);
    M2C_FIELD(&data_020f61f8, s32 *, 0xC) = (s32) (M2C_FIELD(&data_020f61f8, s32 *, 0xC) | 6);
    func_020046e0(1);
}
