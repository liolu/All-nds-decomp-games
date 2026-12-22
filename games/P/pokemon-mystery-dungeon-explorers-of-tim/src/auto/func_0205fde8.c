#include "m2c.h"

M2C_UNK func_02060718();                            /* extern */
M2C_UNK func_02088778();                  /* extern */
extern M2C_UNK data_020a9564;

M2C_UNK **func_0205fde8(M2C_UNK **arg0) {
    *arg0 = &data_020a9564;
    func_02060718();
    func_02088778(arg0);
    return arg0;
}
