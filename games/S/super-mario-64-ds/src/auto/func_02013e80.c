/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02043d48();                            /* extern */
extern M2C_UNK data_0208e4b8;

M2C_UNK **func_02013e80(M2C_UNK **arg0) {
    *arg0 = &data_0208e4b8;
    func_02043d48();
    return arg0;
}
