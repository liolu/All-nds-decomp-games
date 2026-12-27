/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020223a0(); /* extern */
s8 func_02039190();                          /* extern */
M2C_UNK func_02039594();             /* extern */
extern u32 data_021c29dc;

void func_02039d10(void *arg0) {
    func_020223a0(0x19, (data_021c29dc & ~0x1F) + 0x06218000, 0, 0, 0);
    func_020223a0(0x1E, ((((u32) data_021c29dc >> 5) + 0xA) << 5) + 0x06218000, 0, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x382D) = func_02039190(1);
    M2C_FIELD(arg0, s8 *, 0x382E) = func_02039190(7);
    M2C_FIELD(arg0, s8 *, 0x382F) = func_02039190(6);
    func_02039594(arg0, 0x17);
}
