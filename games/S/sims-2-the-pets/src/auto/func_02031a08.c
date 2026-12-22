/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020317e0();                            /* extern */
M2C_UNK func_020deed0();                  /* extern */
extern M2C_UNK data_02107104;

M2C_UNK **func_02031a08(M2C_UNK **arg0) {
    *arg0 = &data_02107104;
    func_020317e0();
    func_020deed0(arg0);
    return arg0;
}
