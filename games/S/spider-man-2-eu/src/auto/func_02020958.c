/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ad20(); /* extern */
M2C_UNK func_020206d8();                  /* extern */
M2C_UNK func_020208b4();                  /* extern */
extern M2C_UNK data_02078538;
extern M2C_UNK data_021183fc;

M2C_UNK **func_02020958(M2C_UNK **arg0, s32 arg1, M2C_UNK arg2) {
    func_0201ad20(arg0, &data_02078538, arg2, 0);
    *arg0 = &data_021183fc;
    if (arg1 != 0) {
        func_020208b4(arg0);
        func_020206d8(arg0);
    }
    return arg0;
}
