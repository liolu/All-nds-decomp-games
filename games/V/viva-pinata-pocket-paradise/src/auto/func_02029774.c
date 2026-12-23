/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084958();              /* extern */
extern s32 data_020bd830;
extern M2C_UNK data_020c2be0;
extern M2C_UNK data_020c2be4;
extern M2C_UNK data_020c2be8;
extern M2C_UNK data_020c2bec;

s32 func_02029774(void) {
    func_02084958(&data_020c2be0, 4);
    func_02084958(&data_020c2be4, 4);
    func_02084958(&data_020c2be8, 4);
    func_02084958(&data_020c2bec, 4);
    data_020bd830 = 0;
    return 1;
}
