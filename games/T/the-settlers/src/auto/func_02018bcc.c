/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02022858(M2C_UNK **);                  /* extern */
M2C_UNK func_0201b0d8();                            /* extern */
extern M2C_UNK data_020854fc;

M2C_UNK **func_02018bcc(M2C_UNK **arg0) {
    *arg0 = &data_020854fc;
    func_0201b0d8();
    func_02022858(arg0);
    return arg0;
}
