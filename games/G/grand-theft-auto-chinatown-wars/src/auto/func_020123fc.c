/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200f4f8();                   /* extern */
M2C_UNK func_02010908();              /* extern */
M2C_UNK func_02010944();                            /* extern */
s32 func_020112b4();                       /* extern */
M2C_UNK func_020112c0();              /* extern */
M2C_UNK func_02012144();                   /* extern */
M2C_UNK func_02016bb0();                   /* extern */
M2C_UNK func_021371d8();          /* extern */
extern M2C_UNK data_02158880;
extern M2C_UNK data_0217be40;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021843bc;

void func_020123fc(void) {
    s32 var_r5;

    func_02010944();
    func_02010908(&data_021818e4, 1);
    M2C_FIELD(&data_02158880, s32 *, 0x30) = func_020112b4(&data_021818e4);
    func_020112c0(&data_021818e4, 0);
    func_02012144(&data_021818e4);
    var_r5 = 1;
    do {
        func_021371d8(1 << var_r5, 0, 0, 0);
        var_r5 += 1;
    } while (var_r5 < 0x10);
    func_02016bb0(&data_021843bc);
    func_0200f4f8(&data_0217be40);
}
