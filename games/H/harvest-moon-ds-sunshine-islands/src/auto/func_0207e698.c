#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202ba04();                /* extern */
M2C_UNK func_02044ed0();                /* extern */
M2C_UNK func_02059370();                      /* extern */
M2C_UNK func_02080638();             /* extern */
extern M2C_UNK data_020c440c;

void *func_0207e698(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c440c;
    func_02080638(arg0 + 0x24, 9);
    func_02044ed0(M2C_FIELD(arg0, s32 *, 0x20), 0);
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0x1C), 1);
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0x18), 1);
    func_02059370(arg0);
    func_02029180(arg0);
    return arg0;
}
