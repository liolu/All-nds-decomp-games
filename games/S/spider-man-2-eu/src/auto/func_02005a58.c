/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f740();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_0210966c;
extern s32 data_0215a990;

M2C_UNK **func_02005a58(M2C_UNK **arg0) {
    *arg0 = &data_0210966c;
    func_0201f740();
    data_0215a990 = 0;
    *arg0         = &data_02102a34;
    func_02059e0c(arg0);
    return arg0;
}
