/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203d748();                            /* extern */
M2C_UNK func_020c3014();                  /* extern */
extern M2C_UNK data_02184774;

M2C_UNK **func_0203ee0c(M2C_UNK **arg0) {
    *arg0 = &data_02184774;
    func_0203d748();
    func_020c3014(arg0);
    return arg0;
}
