/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001f50();                            /* extern */
extern M2C_UNK data_0210506c;

M2C_UNK **func_02001e18(M2C_UNK **arg0) {
    *arg0 = &data_0210506c;
    func_02001f50();
    return arg0;
}
