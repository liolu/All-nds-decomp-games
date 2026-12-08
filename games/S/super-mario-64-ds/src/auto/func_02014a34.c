/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203cbcc(M2C_UNK **);                  /* extern */
M2C_UNK func_02014954();                            /* extern */
extern M2C_UNK data_0208e704;

M2C_UNK **func_02014a34(M2C_UNK **arg0) {
    *arg0 = &data_0208e704;
    func_02014954();
    func_0203cbcc(arg0);
    return arg0;
}
