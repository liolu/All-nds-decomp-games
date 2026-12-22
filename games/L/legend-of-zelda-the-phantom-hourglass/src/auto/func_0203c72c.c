#include "m2c.h"

M2C_UNK func_02038aa0();    /* extern */
M2C_UNK func_0204f614(); /* extern */
M2C_UNK func_ov000_020d0644(); /* extern */
extern M2C_UNK data_02057f90;
extern M2C_UNK func_0203c83c;
extern M2C_UNK func_ov000_020d060c;

void *func_0203c72c(void *arg0) {
    func_02038aa0(arg0, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02057f90;
    M2C_FIELD(arg0, s16 *, 0x162)  = 1;
    M2C_FIELD(arg0, s16 *, 0x164)  = 0x1A;
    M2C_FIELD(arg0, s16 *, 0x166)  = 0xA6;
    M2C_FIELD(arg0, s16 *, 0x168)  = 0x1D;
    M2C_FIELD(arg0, s16 *, 0x16A)  = 0;
    M2C_FIELD(arg0, s16 *, 0x16C)  = 1;
    M2C_FIELD(arg0, s16 *, 0x170)  = -1;
    M2C_FIELD(arg0, s16 *, 0x172)  = 0;
    M2C_FIELD(arg0, s16 *, 0x174)  = -1;
    func_0204f614(arg0 + 0x180, 4, 0x10, &func_ov000_020d060c, &func_0203c83c);
    func_ov000_020d0644(arg0 + 0x180, 0x1E, 0, 0x8A, 0, 0);
    func_ov000_020d0644(arg0 + 0x190, 0x1E, 1, 0x8B, 0, 0);
    func_ov000_020d0644(arg0 + 0x1A0, 0x1E, 2, 0x8C, 0, 0);
    func_ov000_020d0644(arg0 + 0x1B0, 0x1E, 3, 0x8D, 0, 0);
    return arg0;
}
