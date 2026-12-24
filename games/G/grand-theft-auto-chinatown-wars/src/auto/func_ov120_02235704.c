/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_02053928();                            /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

s32 func_ov120_02235704(void) {
    func_02053928();
    func_02011128(&data_021818e4, 0x34C, 0x10);
    func_020515b8(&data_021e1a3c, 0, 0, 0, 0, 0);
    return 1;
}
