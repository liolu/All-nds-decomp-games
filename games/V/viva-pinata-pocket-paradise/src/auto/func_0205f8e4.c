/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084958();              /* extern */
M2C_UNK func_020849dc();                         /* extern */
extern M2C_UNK data_020c43e4;
extern M2C_UNK data_020c43e5;
extern M2C_UNK data_020c43e6;
extern M2C_UNK data_020c43e8;

s32 func_0205f8e4(void) {
    func_02084958(&data_020c43e6, 1);
    func_020849dc(M2C_FIELD(&data_020c43e4, s32 *, 0xC));
    func_020849dc(M2C_FIELD(&data_020c43e4, s32 *, 0x1C));
    func_020849dc(M2C_FIELD(&data_020c43e4, s32 *, 0x14));
    func_02084958(&data_020c43e8, 4);
    func_02084958(&data_020c43e5, 1);
    return 1;
}
