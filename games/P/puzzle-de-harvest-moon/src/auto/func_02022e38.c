#include "m2c.h"

M2C_UNK func_02022cd0();                  /* extern */
M2C_UNK func_02023408();                            /* extern */
extern M2C_UNK data_02065354;

M2C_UNK **func_02022e38(M2C_UNK **arg0) {
    *arg0 = &data_02065354;
    func_02023408();
    func_02022cd0(arg0);
    return arg0;
}
