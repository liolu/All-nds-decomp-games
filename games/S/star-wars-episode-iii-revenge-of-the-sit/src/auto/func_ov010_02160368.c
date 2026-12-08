/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov010_021600bc();                            /* extern */
extern M2C_UNK data_ov010_021860b4;
extern M2C_UNK data_ov010_021861ac;

M2C_UNK **func_ov010_02160368(M2C_UNK **arg0) {
    *arg0 = &data_ov010_021861ac;
    *arg0 = &data_ov010_021860b4;
    func_ov010_021600bc(arg0);
    return arg0;
}
