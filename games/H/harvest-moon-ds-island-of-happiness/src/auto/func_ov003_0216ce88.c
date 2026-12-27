#include "m2c.h"

M2C_UNK func_ov003_0216ccbc();                      /* extern */
M2C_UNK func_ov003_0216fbe8();  /* extern */
M2C_UNK func_ov003_0216ffe0();         /* extern */
M2C_UNK func_ov003_02170120();          /* extern */
M2C_UNK func_ov003_02170200();          /* extern */
extern s32 data_ov003_02172394;

void func_ov003_0216ce88(s32 arg0, void *arg1) {
    func_ov003_0216ccbc();
    func_ov003_0216ffe0(arg0 + 4, M2C_FIELD(arg1, s32 *, 4), data_ov003_02172394);
    func_ov003_02170120(arg0 + 4, 0);
    func_ov003_0216fbe8(arg1, 3, arg0 + 4);
    func_ov003_02170200(arg0 + 4, 0);
}
