/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02137c4c();                            /* extern */
M2C_UNK func_02137d00();              /* extern */
extern M2C_UNK data_021fbea0;
extern M2C_UNK func_0213c94c;

void func_0213c92c(void) {
    func_02137c4c();
    func_02137d00(0xE, &func_0213c94c);
    M2C_FIELD(&data_021fbea0, s32 *, 4) = 0;
}
