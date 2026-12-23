/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bab8();                         /* extern */
M2C_UNK func_0207bce0(); /* extern */
M2C_UNK func_0207be10();       /* extern */
M2C_UNK func_0207be64();                /* extern */
M2C_UNK func_0207c104();       /* extern */
M2C_UNK func_0207c4b4();                     /* extern */
extern M2C_UNK data_ov003_0216664c;
extern M2C_UNK data_ov003_02166664;
extern M2C_UNK func_ov003_02158164;
extern M2C_UNK func_ov003_02158190;

void func_ov003_02157ce0(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_0207b898(1);
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    func_0207b9a8(temp_r0, 0x10);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x1C), &data_ov003_0216664c, 0, &func_ov003_02158164, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x1C), &data_ov003_02166664, 1, &func_ov003_02158190, 0);
    M2C_FIELD(arg0, s32 *, 0x48) = -0x87;
    func_0207be10(M2C_FIELD(arg0, s32 *, 0x1C), -0x87, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_0207be64(M2C_FIELD(arg0, s32 *, 0x18), 2);
    func_0207c4b4(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u8 *, 0x62));
    func_0207bab8(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0207c104(M2C_FIELD(arg0, s32 *, 0x1C), 0, 0);
}
