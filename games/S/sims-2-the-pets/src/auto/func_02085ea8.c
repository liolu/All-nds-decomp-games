/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02076ccc();                            /* extern */
M2C_UNK func_020deed0();                  /* extern */
extern M2C_UNK data_0211293c;

M2C_UNK **func_02085ea8(M2C_UNK **arg0) {
    *arg0 = &data_0211293c;
    func_02076ccc();
    func_020deed0(arg0);
    return arg0;
}
