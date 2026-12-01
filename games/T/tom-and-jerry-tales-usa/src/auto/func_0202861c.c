#include "m2c.h"

s32 func_01ff8000(M2C_UNK *, M2C_UNK);
M2C_UNK GX_DispOn();
M2C_UNK func_02051840();
M2C_UNK func_02054c34(M2C_UNK *);
s32 FS_ReadDir(M2C_UNK *, M2C_UNK *);
M2C_UNK FS_FindDir(M2C_UNK *, M2C_UNK *);
M2C_UNK strcpy(s32, M2C_UNK *);
extern s32 data_0206c430;
extern M2C_UNK data_0206c444;
extern M2C_UNK data_0206e684;
extern M2C_UNK data_02087e10;
extern M2C_UNK data_02087e28;

void func_0202861c(void) {
    u8 sp14[128];
    u8 sp0[20];

    func_02051840();
    M2C_FIELD(&data_02087e10, s32 *, 4) = 0;
    M2C_FIELD(&data_02087e10, s32 *, 0) = 0;
    data_0206c430                       = -1;
    func_02054c34(&data_02087e28);
    FS_FindDir(&data_02087e28, &data_0206c444);
    M2C_FIELD(&data_02087e10, s32 *, 8) = func_01ff8000(&data_0206e684, 0x4000);
    M2C_FIELD(&data_02087e10, s32 *, 0) = 0;
loop_1:
    if (FS_ReadDir(&data_02087e28, sp0) != 0) {
        strcpy(M2C_FIELD(&data_02087e10, s32 *, 8) + (M2C_FIELD(&data_02087e10, s32 *, 0) << 6), sp14);
        M2C_FIELD(&data_02087e10, s32 *, 0) = (s32) (M2C_FIELD(&data_02087e10, s32 *, 0) + 1);
        goto loop_1;
    }
    *(s32 *) 0x04001000 |= 0x10000;
    GX_DispOn();
}
