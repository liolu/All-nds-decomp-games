/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113ed8();                            /* extern */
M2C_UNK func_02113fb0();                            /* extern */
extern M2C_UNK data_0216165c;

void func_0210454c(void) {
    if (M2C_FIELD(&data_0216165c, s32 *, 0x24) == 0) {
        func_02113ed8();
        return;
    }
    func_02113fb0();
}
