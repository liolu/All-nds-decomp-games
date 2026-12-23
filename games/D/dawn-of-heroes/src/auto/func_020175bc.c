/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02017408();                         /* extern */
M2C_UNK func_02017448();      /* extern */
M2C_UNK func_02017668();                         /* extern */
M2C_UNK func_0201768c();                         /* extern */
extern void *data_020bfecc;
extern M2C_UNK data_020c3ca8;

void *func_020175bc(void *arg0, s32 arg1) {
    func_02017668(arg0 + 8);
    func_0201768c(arg0 + 0x141C);
    func_0201768c(arg0 + 0x1428);
    func_02017408(arg0 + 0x1440);
    func_02017408(arg0 + 0x1460);
    M2C_FIELD(arg0, s32 *, 0x1484) = 0;
    M2C_FIELD(arg0, s32 *, 0x1488) = 0;
    M2C_FIELD(arg0, s32 *, 0)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1490) = 0;
    M2C_FIELD(arg0, s32 *, 0x1494) = 0;
    M2C_FIELD(arg0, s32 *, 0x1438) = 0;
    M2C_FIELD(arg0, s32 *, 0x1434) = 0;
    M2C_FIELD(arg0, s32 *, 0x1414) = 0;
    M2C_FIELD(arg0, s32 *, 0x1418) = 0;
    M2C_FIELD(arg0, s32 *, 0x1410) = 0;
    M2C_FIELD(arg0, s32 *, 0x1484) = 0;
    M2C_FIELD(arg0, s32 *, 0x1488) = 0;
    M2C_FIELD(arg0, s32 *, 0x143C) = 1;
    M2C_FIELD(arg0, s32 *, 0x1480) = 0;
    M2C_FIELD(arg0, s32 *, 0x148C) = arg1;
    func_02017448(arg0 + 0x1460, 0x32000, &data_020c3ca8);
    data_020bfecc = arg0;
    return arg0;
}
