/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02024804();                     /* extern */
s32 func_0207791c();                        /* extern */
M2C_UNK func_02077c64(); /* extern */
M2C_UNK func_02077ea0();                   /* extern */
M2C_UNK func_020d671c();                /* extern */
M2C_UNK func_020d6804();    /* extern */
M2C_UNK func_020d6834();                /* extern */
M2C_UNK func_020d78e4();       /* extern */
M2C_UNK func_020d7998();       /* extern */
M2C_UNK func_020d79c8();       /* extern */
extern M2C_UNK data_021080bc;
extern M2C_UNK data_02139d3c;

void func_0203e080(s32 arg0) {
    s32 temp_r4;

    func_02077c64(&data_02139d3c, 2, 3);
    func_02077ea0(&data_02139d3c);
    func_02024804(3);
    func_020d6834(arg0 + 0x1C, 1);
    func_020d671c(arg0 + 0x1C, 0);
    func_020d7998(arg0 + 0x1C, 0xC8000, 0xB4000);
    func_020d79c8(arg0 + 0x1C, 0x1C000, 0x8000);
    func_020d78e4(arg0 + 0x1C, 2, 4);
    temp_r4 = M2C_FIELD(&data_02139d3c, s32 *, 0x20);
    func_020d6804(arg0 + 0x1C, temp_r4, &data_021080bc, func_0207791c(M2C_FIELD(&data_02139d3c, s32 *, 0x10), 0x43D));
}
