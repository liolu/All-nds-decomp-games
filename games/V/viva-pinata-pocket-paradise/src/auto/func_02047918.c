/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084958();              /* extern */
extern M2C_UNK data_020b0a10;
extern M2C_UNK data_020b0a18;
extern M2C_UNK data_020b0a20;
extern M2C_UNK data_020c3b04;
extern M2C_UNK data_020c3b10;
extern M2C_UNK data_020c3b2c;

s32 func_02047918(void) {
    func_02084958(&data_020c3b04, 4);
    func_02084958(&data_020b0a18, 4);
    func_02084958(&data_020b0a10, 4);
    func_02084958(&data_020b0a20, 4);
    func_02084958(&data_020c3b2c, 0x14);
    func_02084958(&data_020c3b10, 4);
    return 1;
}
