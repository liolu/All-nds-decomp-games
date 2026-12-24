/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02001d9c();                            /* extern */
extern M2C_UNK data_02149a20;

M2C_UNK **func_02001f90(M2C_UNK **arg0) {
    *arg0 = &data_02149a20;
    func_02001d9c();
    return arg0;
}
