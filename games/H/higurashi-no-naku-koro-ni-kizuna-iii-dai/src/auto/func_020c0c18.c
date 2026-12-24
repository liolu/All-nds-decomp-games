#include "m2c.h"

M2C_UNK func_02006564();       /* extern */
s32 func_0207d084();                        /* extern */
extern M2C_UNK data_02108e50;

void func_020c0c18(void) {
    func_02006564(0, func_0207d084(*(u16 *) 0x0400100A | 0x80000000, M2C_FIELD(&data_02108e50, u16 *, 0xEA)), 0x6000);
}
