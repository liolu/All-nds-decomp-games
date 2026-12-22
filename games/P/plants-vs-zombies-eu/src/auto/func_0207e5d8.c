/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_02052938();                /* extern */
M2C_UNK func_02080dec(); /* extern */
M2C_UNK func_02088688();                      /* extern */
M2C_UNK func_02088a04();                      /* extern */
extern M2C_UNK data_020e8880;

void func_0207e5d8(void *arg0, M2C_UNK arg1) {
    void **temp_r0;

    if ((func_02052938(arg1, 4) == 0) && (M2C_FIELD(arg0, s32 *, 0x28) == 0x49)) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xC4)(temp_r0, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x28) = 0x4A;
        func_02080dec(arg0, &data_020e8880, 3, 0x14, 0x41C00000);
    }
    if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)), s32 *, 0xB70) != 2) {
        M2C_FIELD(arg0, s32 *, 0x64) = 7;
        return;
    }
    func_02088a04(arg0);
    func_02088688(arg0);
}
