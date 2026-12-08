/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov010_021609a0();                            /* extern */
extern M2C_UNK data_ov010_021823ec;
extern M2C_UNK data_ov010_02183470;

M2C_UNK **func_ov010_02112e78(M2C_UNK **arg0) {
    *arg0 = &data_ov010_02183470;
    *arg0 = &data_ov010_021823ec;
    func_ov010_021609a0(arg0);
    return arg0;
}
