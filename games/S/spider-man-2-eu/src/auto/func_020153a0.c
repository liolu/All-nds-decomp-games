/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020152f0();                  /* extern */
M2C_UNK func_0201ad20(); /* extern */
extern M2C_UNK data_020786c8;
extern M2C_UNK data_0210ee50;

M2C_UNK **func_020153a0(M2C_UNK **arg0, M2C_UNK arg1) {
    func_0201ad20(arg0, &data_020786c8, arg1, 0);
    *arg0 = &data_0210ee50;
    func_020152f0(arg0);
    return arg0;
}
