/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203cbcc(M2C_UNK **);                  /* extern */
M2C_UNK func_020736b0();                            /* extern */
extern M2C_UNK data_0209a774;

M2C_UNK **func_02073660(M2C_UNK **arg0) {
    *arg0 = &data_0209a774;
    func_020736b0();
    func_0203cbcc(arg0);
    return arg0;
}
