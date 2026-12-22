/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207791c();                        /* extern */
M2C_UNK func_020920c4();                            /* extern */
M2C_UNK func_020d6804();    /* extern */
M2C_UNK func_020d6834();                /* extern */
s32 func_020d68b0();                                /* extern */
M2C_UNK func_020d7998();       /* extern */
M2C_UNK func_020d79c8();       /* extern */
s32 func_020deee8();                             /* extern */
extern M2C_UNK data_02113b40;
extern M2C_UNK data_02139d3c;

void func_02092100(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    func_020920c4();
    var_r0 = func_020deee8(0x63C);
    if (var_r0 != 0) {
        var_r0 = func_020d68b0();
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
    func_020d6834(M2C_FIELD(arg0, s32 *, 0x24), 1);
    func_020d7998(M2C_FIELD(arg0, s32 *, 0x24), 0xB0000, 0xC0000);
    temp_r4 = M2C_FIELD(&data_02139d3c, s32 *, 0x20);
    func_020d6804(M2C_FIELD(arg0, s32 *, 0x24), temp_r4, &data_02113b40,
                  func_0207791c(M2C_FIELD(&data_02139d3c, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x2C)));
    func_020d79c8(M2C_FIELD(arg0, s32 *, 0x24), 0x28000, 0x28000);
}
