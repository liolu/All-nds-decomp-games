/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cbb4();                            /* extern */
extern M2C_UNK data_0214a3e0;
extern u8 data_0215b1fc;

M2C_UNK **func_0201208c(M2C_UNK **arg0) {
    *arg0 = &data_0214a3e0;
    data_0215b1fc -= 1;
    func_0200cbb4(arg0);
    return arg0;
}
