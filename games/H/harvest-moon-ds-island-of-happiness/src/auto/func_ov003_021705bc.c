#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_ov003_0216be64();            /* extern */
M2C_UNK func_ov003_0217080c();                      /* extern */
extern M2C_UNK data_ov003_02173188;

M2C_UNK **func_ov003_021705bc(M2C_UNK **arg0) {
    *arg0 = &data_ov003_02173188;
    func_ov003_0217080c();
    func_ov003_0216be64(arg0);
    func_0203c898(arg0);
    return arg0;
}
