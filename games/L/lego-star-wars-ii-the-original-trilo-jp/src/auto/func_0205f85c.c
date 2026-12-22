/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c9a88();                     /* extern */
M2C_UNK func_020ccc00();          /* extern */
M2C_UNK func_020ccd44();                     /* extern */
M2C_UNK func_020cea30();                /* extern */
extern s32 data_027e038c;
extern s32 data_027e0390;
extern M2C_UNK func_01ffbd70;

void func_0205f85c(void *arg0) {
    u16 temp_r1;

    M2C_FIELD(arg0, s8 *, 0xC34) = 1;
    data_027e0390                = M2C_FIELD(arg0, s32 *, 0xC2C);
    data_027e038c                = M2C_FIELD(arg0, s32 *, 0xC30);
    func_020c9a88(1);
    func_020ccc00(2, &func_01ffbd70);
    func_020ccd44(2);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020cea30(1, temp_r1);
    *(u16 *) 0x04000004 |= 0x10;
}
