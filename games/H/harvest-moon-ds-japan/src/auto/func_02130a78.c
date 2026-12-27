/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4314();                  /* extern */
M2C_UNK func_021309a0();                            /* extern */
extern M2C_UNK data_021900f0;

M2C_UNK **func_02130a78(M2C_UNK **arg0) {
    *arg0 = &data_021900f0;
    func_021309a0();
    func_020c4314(arg0);
    return arg0;
}
