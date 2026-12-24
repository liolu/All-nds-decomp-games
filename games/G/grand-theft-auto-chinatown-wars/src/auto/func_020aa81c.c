/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                  /* extern */
M2C_UNK func_020aa54c();                  /* extern */
M2C_UNK func_020aa778();             /* extern */
extern M2C_UNK data_02162638;

M2C_UNK **func_020aa81c(M2C_UNK **arg0) {
    *arg0 = &data_02162638;
    func_020aa778(arg0, 0);
    func_020aa54c(arg0);
    func_02001870(arg0);
    return arg0;
}
