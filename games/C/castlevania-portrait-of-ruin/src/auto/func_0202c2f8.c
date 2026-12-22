/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200acb8();            /* extern */
M2C_UNK func_0200b984();   /* extern */
s32 func_02012d20();     /* extern */
s32 func_02098488();                                /* extern */
M2C_UNK func_0209e570();       /* extern */
extern M2C_UNK func_0202c24c;

s32 func_0202c2f8(void) {
    if (func_02012d20(0xF0, 0xF0, &func_0202c24c) == 0) {
        return 0;
    }
    func_0209e570(0, func_02098488(), 0x8000);
    func_0200b984(4, 2, 0);
    func_0200acb8(2, 0);
    *(u16 *) 0x0400000C &= ~3;
    return 1;
}
