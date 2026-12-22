/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02076ccc();                  /* extern */
M2C_UNK func_0209bb68();                            /* extern */
extern M2C_UNK data_02114774;

M2C_UNK **func_0209bdec(M2C_UNK **arg0) {
    *arg0 = &data_02114774;
    func_0209bb68();
    func_02076ccc(arg0);
    return arg0;
}
