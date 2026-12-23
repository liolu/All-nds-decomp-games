/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff934();                            /* extern */
M2C_UNK func_0208a870();                    /* extern */
extern M2C_UNK data_020d3be0;

void func_0208a858(void) {
    func_01fff934();
    func_0208a870(M2C_FIELD(&data_020d3be0, s32 *, 0x28), 0);
}
