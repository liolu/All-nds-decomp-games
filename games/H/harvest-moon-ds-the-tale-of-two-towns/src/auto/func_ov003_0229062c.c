/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027eec();                         /* extern */
M2C_UNK func_02027f3c();                      /* extern */
extern M2C_UNK data_ov003_022af56c;

void func_ov003_0229062c(s32 arg0) {
    func_02027eec(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_ov003_022af56c, void **, 4), s32 *, 0x1004) = arg0;
    func_02027f3c(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x13D8);
}
