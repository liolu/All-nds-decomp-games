/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020078a4();                      /* extern */
M2C_UNK func_02021df8();                            /* extern */
M2C_UNK func_0209867c(); /* extern */
extern M2C_UNK data_020a1c00;
extern M2C_UNK data_020a1c24;
extern M2C_UNK func_0200399c;
extern M2C_UNK func_0200556c;

void *func_02007860(void *arg0) {
    func_02021df8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a1c00;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020a1c24;
    func_0209867c(arg0 + 0x284, 5, 8, &func_0200556c, &func_0200399c);
    func_020078a4(arg0);
    return arg0;
}
