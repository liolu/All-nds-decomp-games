/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                  /* extern */
M2C_UNK func_020b5694();                            /* extern */
M2C_UNK func_020b56dc();                  /* extern */
M2C_UNK func_020b5704();                  /* extern */
extern M2C_UNK data_020eacfc;
extern s32 data_02109f60;

M2C_UNK **func_020b564c(M2C_UNK **arg0) {
    *arg0 = &data_020eacfc;
    func_020b5694();
    func_020b5704(arg0);
    func_020b56dc(arg0);
    data_02109f60 = 0;
    func_020342ec(arg0);
    return arg0;
}
