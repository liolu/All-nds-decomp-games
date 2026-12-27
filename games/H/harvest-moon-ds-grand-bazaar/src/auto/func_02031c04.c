#include "m2c.h"

M2C_UNK func_020f6514();                   /* extern */
M2C_UNK func_020f652c();                     /* extern */
M2C_UNK func_020f657c();                            /* extern */
extern M2C_UNK data_02259384;
extern M2C_UNK data_0225a570;

void func_02031c04(void) {
    func_020f6514(&data_0225a570);
    func_020f652c(2);
    func_020f657c();
    M2C_FIELD(&data_02259384, s32 *, 0x260) = 2;
}
