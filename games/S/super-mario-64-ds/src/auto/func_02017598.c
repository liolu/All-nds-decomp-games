/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203cbcc(M2C_UNK **);                  /* extern */
M2C_UNK func_020177c4();                            /* extern */
extern M2C_UNK data_0208eb2c;

M2C_UNK **func_02017598(M2C_UNK **arg0) {
    *arg0 = &data_0208eb2c;
    func_020177c4();
    func_0203cbcc(arg0);
    return arg0;
}
