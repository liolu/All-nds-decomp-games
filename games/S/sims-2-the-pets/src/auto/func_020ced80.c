/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cecfc();                            /* extern */
M2C_UNK func_020deed0();                  /* extern */
extern M2C_UNK data_02116408;

M2C_UNK **func_020ced80(M2C_UNK **arg0) {
    *arg0 = &data_02116408;
    func_020cecfc();
    func_020deed0(arg0);
    return arg0;
}
