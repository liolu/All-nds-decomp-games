/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02035b04();                            /* extern */
extern M2C_UNK data_02118430;

M2C_UNK **func_02020ccc(M2C_UNK **arg0) {
    *arg0 = &data_02118430;
    func_02035b04();
    return arg0;
}
