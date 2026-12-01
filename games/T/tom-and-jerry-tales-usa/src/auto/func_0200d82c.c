/* compiler: 2.0/sp1p5 -pragma "opt_propagation off" */
#include "m2c.h"

M2C_UNK func_0200ced8();                            /* extern */
M2C_UNK func_020219b0(M2C_UNK);                     /* extern */
M2C_UNK func_02030f18(M2C_UNK *, s32 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0203cd04();                            /* extern */
M2C_UNK func_0203cd34(s32);                         /* extern */
M2C_UNK func_0203cf44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_0203cfc8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0203d470(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0203de3c(M2C_UNK);                     /* extern */
M2C_UNK func_0203de4c(M2C_UNK);                     /* extern */
M2C_UNK func_0203de5c(M2C_UNK);                     /* extern */
M2C_UNK func_0203de70(s32);                         /* extern */
M2C_UNK G3X_SetClearColor(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK data_0206a814;
extern M2C_UNK data_0206a82c;
extern M2C_UNK data_0206a848;
extern s32 data_0206e670;
extern M2C_UNK data_0206e678;
extern M2C_UNK data_0206e684;
extern s32 data_02086d94;
extern s32 data_020b8b24;
extern M2C_UNK data_020b8b4c;

void func_0200d82c(void) {
    func_020219b0(0);
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0xE000);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0xE000);
    G3X_SetClearColor(0, 0x1F, 0x7FFF, 0x3F, 0);
    *(u16 *) 0x04000060                      = (*(u16 *) 0x04000060 & ~0x3000) | 0x10;
    M2C_FIELD((void *) 0x04000000, s32 *, 0) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00);
    *(s32 *) 0x04001000                      = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1100;
    func_02030f18(&data_0206a814, &data_0206e670, &data_0206e684, &data_0206e678);
    func_02030f18(&data_0206a82c, &data_02086d94, &data_0206e684, &data_0206e678);
    func_0203cd04();
    func_0203cf44(0, 4, 0, 0, 0xC, 0, 0, 0);
    func_0203cfc8(1, 5, 0, 1, 0xD, 2, 1);
    func_0203cfc8(2, 1, 0, 1, 0x1F, 0, 1);
    func_0203cd34(data_020b8b24);
    func_0203de3c(0);
    func_0203de70(data_0206e670);
    func_0203de5c(0);
    func_0203de4c(0);
    {
        void *a = &data_0206a848;
        func_0203d470(a, &data_0206e678, 0, 1, &data_020b8b4c);
    }
    func_0200ced8();
}
