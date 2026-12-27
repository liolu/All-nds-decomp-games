#include "m2c.h"

M2C_UNK func_02021f30();                            /* extern */
M2C_UNK func_020222e8();                     /* extern */
s32 func_02022300();                         /* extern */
M2C_UNK func_ov006_0218c8c0();             /* extern */
extern M2C_UNK data_ov006_0219508c;

void func_ov006_0218c9bc(void) {
    do {
        func_02021f30();
        func_020222e8(4);
    } while (func_02022300(4) != 0);
    func_ov006_0218c8c0(&data_ov006_0219508c);
}
