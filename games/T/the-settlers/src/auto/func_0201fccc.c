/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02022858(M2C_UNK **);                  /* extern */
M2C_UNK func_0201ea2c();                            /* extern */
extern M2C_UNK data_02085a58;

M2C_UNK **func_0201fccc(M2C_UNK **arg0) {
    *arg0 = &data_02085a58;
    func_0201ea2c();
    func_02022858(arg0);
    return arg0;
}
