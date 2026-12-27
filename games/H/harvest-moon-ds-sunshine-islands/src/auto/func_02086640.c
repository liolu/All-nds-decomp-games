#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_02059370();                  /* extern */
M2C_UNK func_020868e0();                  /* extern */
M2C_UNK func_020869dc();                            /* extern */
M2C_UNK func_02086a78();                  /* extern */
extern M2C_UNK data_020c4bcc;

M2C_UNK **func_02086640(M2C_UNK **arg0) {
    *arg0 = &data_020c4bcc;
    func_020869dc();
    func_020868e0(arg0);
    func_02086a78(arg0);
    func_02059370(arg0);
    func_02029180(arg0);
    return arg0;
}
