/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02069f70();                            /* extern */
M2C_UNK func_02069f84();                   /* extern */
extern M2C_UNK func_020198cc;

void func_02019918(s32 arg0) {
    if (arg0 != 0) {
        func_02069f84(&func_020198cc);
        return;
    }
    func_02069f70();
}
