/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203315c(); /* extern */
M2C_UNK func_02033d38();                            /* extern */
M2C_UNK func_02033e2c();                    /* extern */
M2C_UNK func_02034c2c();                            /* extern */
M2C_UNK func_02039064();                         /* extern */
M2C_UNK func_0203908c();                         /* extern */
M2C_UNK func_020390c0();                         /* extern */
M2C_UNK func_020390e4();                         /* extern */
M2C_UNK func_020d0a20();                            /* extern */
M2C_UNK func_020d0e38();                            /* extern */
extern M2C_UNK data_020eb090;
extern M2C_UNK data_021091ec;
extern M2C_UNK data_0210926c;

void func_02038ed0(void) {
    func_020d0a20();
    func_020d0e38();
    func_02034c2c();
    M2C_FIELD(&data_0210926c, s32 *, 0x2C) = 1;
    func_0203315c(&data_021091ec, &data_020eb090, 0, 0);
    func_02033d38();
    func_02039064(0x7F);
    func_0203908c(0x7F);
    func_020390c0(0x7F);
    func_020390e4(0x7F);
    func_02033e2c(0xA, 2);
}
