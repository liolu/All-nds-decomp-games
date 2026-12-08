/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020603c4();                            /* extern */
extern M2C_UNK data_ov010_0218625c;
extern M2C_UNK data_ov010_021862cc;

M2C_UNK **func_ov010_02161c48(M2C_UNK **arg0) {
    *arg0 = &data_ov010_021862cc;
    *arg0 = &data_ov010_0218625c;
    func_020603c4(arg0);
    return arg0;
}
