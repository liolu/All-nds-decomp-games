/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020588e8(); /* extern */
M2C_UNK func_0206e6e0();             /* extern */
s32 func_0207b034();                             /* extern */
s32 func_0207b068();                             /* extern */

void func_020add28(void *arg0, void *arg1) {
    s32 temp_r2;
    void *temp_r0;

    temp_r2 = (M2C_FIELD(arg1, s32 *, 0x12C) * 0x14) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x688) + 0x1DC);
    M2C_FIELD(temp_r2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_r2, u8 *, 2)  = (u8) (M2C_FIELD(temp_r2, u8 *, 2) & ~0x38);
    M2C_FIELD(temp_r2, u8 *, 3)  = (u8) (M2C_FIELD(temp_r2, u8 *, 3) & ~7);
    func_0206e6e0(M2C_FIELD(arg0, void **, 0), 0x47);
    func_0206e6e0(M2C_FIELD(arg0, void **, 0), 4);
    func_020588e8(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 8) + 0x28, M2C_FIELD(arg1, s32 *, 0xC), 2, 3);
    if ((func_0207b034(M2C_FIELD(arg1, s32 *, 0x24)) != 0) || (func_0207b068(M2C_FIELD(arg1, s32 *, 0x24)) != 0)) {
        func_020588e8(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 8) + 0xA, M2C_FIELD(arg1, s32 *, 0xC), 2, 3);
        func_020588e8(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 8) + 0x46, M2C_FIELD(arg1, s32 *, 0xC), 2, 3);
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0xC4)(temp_r0, 0x87);
}
