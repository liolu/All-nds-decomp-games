#include "m2c.h"

M2C_UNK func_02005200();         /* extern */
s32 func_020084cc();                       /* extern */
extern M2C_UNK data_020fd878;
extern M2C_UNK data_020fda08;

void func_02004f30(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02005200(&data_020fd878, func_020084cc(&data_020fda08), arg0);
}
