/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c5a4();           /* extern */
M2C_UNK func_0200ea70();                   /* extern */
M2C_UNK func_0209761c();                 /* extern */
extern M2C_UNK data_021efb94;
extern M2C_UNK data_021efbd4;
extern M2C_UNK data_027e019c;
extern M2C_UNK data_027e01ac;

void func_02096db8(void *arg0) {
    s32 var_r1;

    func_0200ea70(&data_027e019c);
    M2C_FIELD(arg0, s8 *, 0x149) = 1;
    if (M2C_FIELD(arg0, u8 *, 0x86) == 0) {
        func_0200c5a4(&data_027e01ac, arg0 + 0x78);
    }
    if (((M2C_FIELD(&data_021efbd4, u8 *, 0x1E) == 0) || (M2C_FIELD(&data_021efb94, s32 *, 0x30) == 2)) &&
        ((u32) (M2C_FIELD(&data_021efb94, s32 *, 0xC) - 0x6000) > 0xEFFFU)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0209761c(arg0, var_r1);
}
