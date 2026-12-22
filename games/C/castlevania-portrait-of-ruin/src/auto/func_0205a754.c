/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020046e0();                     /* extern */
M2C_UNK func_0205a8ec();            /* extern */
M2C_UNK func_0205a938();            /* extern */
s32 func_02098488();                                /* extern */
s32 func_02098500();                                /* extern */
s32 func_02098714();                                /* extern */
s32 func_020987c0();                                /* extern */
M2C_UNK func_0209c868();                /* extern */
M2C_UNK func_0209e53c();   /* extern */
M2C_UNK func_0209e570();       /* extern */
extern s32 data_020ca580;

void func_0205a754(void) {
    func_0205a938(0, 0);
    func_0205a8ec(0, 1);
    func_020046e0(0);
    func_0209e53c(0, 0x05000000, 0x20);
    func_0209e570(0, func_02098500(), 0x20);
    func_0209e570(0, func_02098488(), 0x20);
    func_0209e570(0, func_020987c0(), 0x800);
    func_0209e570(0, func_02098714(), 0x800);
    func_0209c868(data_020ca580 + 0x1674, 0x1000);
    func_0209e570(0, data_020ca580 + 0x1674, 0x800);
    func_0209c868(data_020ca580 + 0x2674, 0x1000);
    func_0209e570(0, data_020ca580 + 0x2674, 0x800);
}
