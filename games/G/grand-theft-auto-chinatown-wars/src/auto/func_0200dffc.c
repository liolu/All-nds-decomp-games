/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                            /* extern */
M2C_UNK func_020040e0();         /* extern */
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021ddf90;

void func_0200dffc(void) {
    func_020040e0(&data_021726e0, M2C_FIELD(&data_021ddf90, u16 *, 0x20), 0);
    func_02001870();
}
