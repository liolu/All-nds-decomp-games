/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02022858();                            /* extern */
extern M2C_UNK data_02091b10;

M2C_UNK **func_02076594(M2C_UNK **arg0) {
    *arg0 = &data_02091b10;
    func_02022858();
    return arg0;
}
