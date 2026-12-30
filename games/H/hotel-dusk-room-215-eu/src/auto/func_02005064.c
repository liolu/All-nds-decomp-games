#include "m2c.h"

M2C_UNK func_02005294();         /* extern */
s32 func_02008560();                       /* extern */
extern M2C_UNK data_02100d58;
extern M2C_UNK data_02100ee8;

void func_02005064(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02005294(&data_02100d58, func_02008560(&data_02100ee8), arg0);
}
