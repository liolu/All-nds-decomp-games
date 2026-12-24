/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200cbb4(M2C_UNK **);                  /* extern */
M2C_UNK func_02002f2c();                            /* extern */
extern M2C_UNK data_02149a64;

M2C_UNK **func_02002930(M2C_UNK **arg0) {
    *arg0 = &data_02149a64;
    func_02002f2c();
    func_0200cbb4(arg0);
    return arg0;
}
