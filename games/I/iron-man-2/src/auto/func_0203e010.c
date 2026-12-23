/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02036ec4(); /* extern */
M2C_UNK func_02037aa0();                            /* extern */
M2C_UNK func_02037b94();                    /* extern */
M2C_UNK func_02038994();                            /* extern */
M2C_UNK func_0203e1b0();                         /* extern */
M2C_UNK func_0203e1d8();                         /* extern */
M2C_UNK func_0203e20c();                         /* extern */
M2C_UNK func_0203e230();                         /* extern */
extern M2C_UNK data_02182e20;
extern M2C_UNK data_021b34dc;
extern M2C_UNK data_021b355c;

void func_0203e010(void) {
    func_02038994();
    M2C_FIELD(&data_021b355c, s32 *, 0x2C) = 0xE;
    func_02036ec4(&data_021b34dc, &data_02182e20, 0, 0);
    func_02037aa0();
    func_0203e1b0(0x7F);
    func_0203e1d8(0x7F);
    func_0203e20c(0x7F);
    func_0203e230(0x7F);
    func_02037b94(0xA, 2);
}
