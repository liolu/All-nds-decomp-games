/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201c640();                      /* extern */
M2C_UNK func_02029e94();                      /* extern */
M2C_UNK func_02029f08();                      /* extern */
M2C_UNK func_02029f7c();                      /* extern */
extern M2C_UNK data_0207b8e4;
extern M2C_UNK data_0207c864;
extern M2C_UNK data_0207c874;
extern M2C_UNK data_0207c884;

void *func_02029ddc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &data_0207c864;
    func_02029e94(arg0 + 0xA8);
    M2C_FIELD(arg0, M2C_UNK **, 0x98) = &data_0207c874;
    func_02029f08(arg0 + 0x98);
    M2C_FIELD(arg0, M2C_UNK **, 0x88) = &data_0207c874;
    func_02029f08(arg0 + 0x88);
    M2C_FIELD(arg0, M2C_UNK **, 0x64) = &data_0207b8e4;
    func_0201c640(arg0 + 0x64);
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &data_0207c884;
    func_02029f7c(arg0 + 0x50);
    return arg0;
}
