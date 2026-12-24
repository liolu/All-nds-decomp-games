/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02002f2c(void *);                      /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
M2C_UNK func_0200d070(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02149aa0;
extern M2C_UNK data_0214a058;
extern M2C_UNK data_0214a0d0;
extern M2C_UNK data_0215aa98;
extern M2C_UNK func_0200d49c;
extern M2C_UNK func_0200ddb0;

void *func_020ac1b0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_0215aa98;
    M2C_FIELD(arg0, M2C_UNK **, 0x3EC) = &data_0214a058;
    M2C_FIELD(arg0, M2C_UNK **, 0x3EC) = &data_0214a0d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x400) = &data_02149aa0;
    func_02002f2c(arg0 + 0x400);
    func_0200d070(arg0 + 0x2AC, 4, 0x50, &func_0200ddb0);
    func_0200d070(arg0 + 0x174, 6, 0x34, &func_0200d49c);
    M2C_FIELD(arg0, M2C_UNK **, 0x140) = &data_0214a058;
    M2C_FIELD(arg0, M2C_UNK **, 0x140) = &data_0214a0d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x154) = &data_02149aa0;
    func_02002f2c(arg0 + 0x154);
    M2C_FIELD(arg0, M2C_UNK **, 0x10C) = &data_0214a058;
    M2C_FIELD(arg0, M2C_UNK **, 0x10C) = &data_0214a0d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x120) = &data_02149aa0;
    func_02002f2c(arg0 + 0x120);
    func_0200d070(arg0 + 8, 5, 0x34, &func_0200d49c);
    func_0200cbb4(arg0);
    return arg0;
}
