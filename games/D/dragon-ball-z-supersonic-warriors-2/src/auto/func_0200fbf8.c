/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200f960(M2C_UNK *);                   /* extern */
M2C_UNK func_0200f970(M2C_UNK *);                   /* extern */
M2C_UNK func_0200f9a4();                            /* extern */
M2C_UNK func_0200f9c8();                            /* extern */
M2C_UNK func_020b01ac(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK data_020d5f90;
extern M2C_UNK data_020d5f94;
extern s32 data_020d5f98;
extern s32 data_020d5f9c;
extern M2C_UNK func_0200fa10;
extern M2C_UNK func_0200fa64;

s32 func_0200fbf8(void) {
    data_020d5f98 = 0;
    data_020d5f9c = 0;
    func_0200f970(&func_0200fa64);
    func_0200f960(&func_0200fa10);
    func_0200f9c8();
    func_0200f9a4();
    func_020b01ac(&data_020d5f90, &data_020d5f94);
    return 1;
}
