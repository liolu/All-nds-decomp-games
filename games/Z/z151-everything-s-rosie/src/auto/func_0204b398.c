/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cfe4();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
M2C_UNK func_0204ab88();                      /* extern */
extern M2C_UNK data_02071ac0;
extern M2C_UNK data_02071b60;
extern M2C_UNK data_02071b78;
extern M2C_UNK data_02071b90;
extern M2C_UNK data_02071bb8;
extern M2C_UNK data_02071bc4;

void *func_0204b398(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02071ac0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02071b60;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02071b78;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02071b90;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02071bb8;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02071bc4;
    func_020213d0(arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    func_0201cfe4(arg0 + 0x9C);
    func_0204ab88(arg0 + 0x90);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
