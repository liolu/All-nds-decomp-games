/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203cbcc(M2C_UNK **);                  /* extern */
M2C_UNK func_0203a420();                            /* extern */
extern M2C_UNK data_02099490;

M2C_UNK **func_0203ab3c(M2C_UNK **arg0) {
    *arg0 = &data_02099490;
    func_0203a420();
    func_0203cbcc(arg0);
    return arg0;
}
