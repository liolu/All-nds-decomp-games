/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02007580();                   /* extern */
M2C_UNK func_0202c2e8();                            /* extern */
M2C_UNK func_0202c364();                     /* extern */
extern M2C_UNK data_0219f920;

void func_0202c25c(M2C_UNK arg0) {
    func_0202c2e8();
    func_02007580(&data_0219f920);
    func_0202c364(arg0);
    func_02007580(&data_0219f920);
}
