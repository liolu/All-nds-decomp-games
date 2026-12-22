/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02039934();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_021094e8;

M2C_UNK **func_02005160(M2C_UNK **arg0) {
    *arg0 = &data_021094e8;
    func_02039934();
    func_02059e0c(arg0);
    return arg0;
}
