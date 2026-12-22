#include "m2c.h"

M2C_UNK func_02082040();                  /* extern */
M2C_UNK func_02089bdc();                            /* extern */
M2C_UNK func_02089cec();                  /* extern */
extern M2C_UNK data_02102638;

M2C_UNK **func_0208996c(M2C_UNK **arg0) {
    *arg0 = &data_02102638;
    func_02089bdc();
    func_02089cec(arg0);
    func_02082040(arg0);
    return arg0;
}
