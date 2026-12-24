/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02052f54();         /* extern */
extern M2C_UNK data_02178120;
extern M2C_UNK data_021e1a3c;

void func_ov142_02234fa0(void) {
    if (M2C_FIELD(&data_02178120, u8 *, 0x17) != 0) {
        func_02052f54(&data_021e1a3c, 6, 0);
    }
}
