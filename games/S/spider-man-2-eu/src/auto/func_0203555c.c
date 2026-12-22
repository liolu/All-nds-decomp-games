/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02019544();                            /* extern */
s32 func_0201964c();                             /* extern */
M2C_UNK func_0201a5b4();                  /* extern */
M2C_UNK func_0202e504();              /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02126bf8;
extern M2C_UNK data_0215df54;

M2C_UNK **func_0203555c(M2C_UNK **arg0) {
    *arg0 = &data_02126bf8;
    func_0202e504(func_0201964c(M2C_FIELD(&data_0215df54, s32 *, 8)), &data_0215df54);
    func_02019544();
    func_0201a5b4(arg0);
    func_02059e0c(arg0);
    return arg0;
}
