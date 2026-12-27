#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_02097df0();                  /* extern */
M2C_UNK func_ov002_021871a0();                      /* extern */
extern M2C_UNK data_ov002_021a4718;

M2C_UNK **func_ov002_02186db4(M2C_UNK **arg0) {
    *arg0 = &data_ov002_021a4718;
    func_ov002_021871a0();
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
