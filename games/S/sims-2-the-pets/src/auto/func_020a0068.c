/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02076ccc();                  /* extern */
M2C_UNK func_0209fde4();                            /* extern */
extern M2C_UNK data_02114a70;

M2C_UNK **func_020a0068(M2C_UNK **arg0) {
    *arg0 = &data_02114a70;
    func_0209fde4();
    func_02076ccc(arg0);
    return arg0;
}
