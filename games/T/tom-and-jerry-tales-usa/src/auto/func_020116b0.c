/* compiler: 2.0/sp1p5 -pragma "opt_propagation off" */
#include "m2c.h"

M2C_UNK func_0203cd20(M2C_UNK *);                   /* extern */
M2C_UNK func_0203cf44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_0203cfc8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0203d470(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02051a20();                            /* extern */
extern u32 data_020692cc;
extern M2C_UNK data_0206aac8;
extern M2C_UNK data_0206ab20;
extern M2C_UNK data_0206ab7c;
extern M2C_UNK data_0206ac20;
extern M2C_UNK data_0206e678;
extern M2C_UNK data_020b8bc4;
extern M2C_UNK data_020b8bec;
extern M2C_UNK data_020b8c3c;

void func_020116b0(void) {
    switch (data_020692cc) {
        case 1: {
            void *a = &data_0206aac8;
            func_0203d470(a, &data_0206e678, 0, 1, &data_020b8c3c);
        }
            M2C_FIELD((void *) 0x04001000, s32 *, 0) = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0xE000) | 0x2000);
            M2C_FIELD((void *) 0x04001000, u16 *, 0x48) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0x48) & ~0x3F) | 0x10);
            M2C_FIELD((void *) 0x04001000, u16 *, 0x4A) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0x4A) & ~0x3F) | 0x11);
            return;
        case 3: {
            void *a = &data_0206ab20;
            func_0203d470(a, &data_0206e678, 0, 1, &data_020b8c3c);
        }
            return;
        case 4: {
            void *a = &data_0206ab7c;
            func_0203d470(a, &data_0206e678, 0, 1, &data_020b8c3c);
        }
            M2C_FIELD((void *) 0x04001000, s32 *, 0) = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0xE000) | 0x6000);
            M2C_FIELD((void *) 0x04001000, u16 *, 0x48) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0x48) & ~0x3F) | 0x10);
            M2C_FIELD((void *) 0x04001000, u16 *, 0x4A) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0x4A) & ~0x3F) | 0x11);
            M2C_FIELD((void *) 0x04001000, u16 *, 0x48) =
                (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0x48) & ~0x3F00) | 0x1000);
            return;
        case 2:
            func_0203cd20(&data_020b8bc4);
            func_0203cd20(&data_020b8bec);
            func_0203cf44(4, 5, 0, 0, 0xC, 0, 0, 0);
            func_0203cfc8(5, 4, 0, 1, 0xE, 2, 3);
            {
                void *a = &data_0206ac20;
                func_0203d470(a, &data_0206e678, 0, 1, &data_020b8bec);
            }
            return;
        case 0:
            func_02051a20();
            return;

        default:
            func_02051a20();
            return;
    }
}
