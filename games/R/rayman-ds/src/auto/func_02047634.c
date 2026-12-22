/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
M2C_UNK func_02047560();                            /* extern */
s32 func_0206ac04();         /* extern */
M2C_UNK func_0206ae3c();     /* extern */
s32 func_0206ae90();   /* extern */
M2C_UNK func_0206b45c();           /* extern */
M2C_UNK func_0206b874();           /* extern */
extern u8 data_020b7724;
extern M2C_UNK data_020c20ac;
extern M2C_UNK data_020c21ac;
extern M2C_UNK data_020c21e4;
extern M2C_UNK data_020c21e8;
extern M2C_UNK data_020c2254;

void func_02047634(M2C_UNK arg0) {
    M2C_FIELD(&data_020c20ac, s32 *, 0x16C) = 0x64;
    M2C_FIELD(&data_020c20ac, s32 *, 0x170) = 0x64;
    M2C_FIELD(&data_020c20ac, s32 *, 0x184) = 0;
    M2C_FIELD(&data_020c20ac, s32 *, 0x188) = 0x64;
    M2C_FIELD(&data_020c20ac, s32 *, 0x18C) = 0;
    M2C_FIELD(&data_020c20ac, s32 *, 0x190) = 0x64;
    M2C_FIELD(&data_020c20ac, s32 *, 0x194) = 0;
    M2C_FIELD(&data_020c20ac, s32 *, 0x198) = 0;
    M2C_FIELD(&data_020c20ac, s32 *, 0x19C) = 1;
    if (func_0206ae90(arg0, &data_020c21e8, &data_020c21e4) == 0) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0x28, -1, 0xFF, 0xFF, 0);
    }
    if (func_0206ac04(arg0, M2C_FIELD(&data_020c21ac, s16 *, 0x38), &data_020c2254) == 0) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0x28, -1, 0xFF, 0xFF, 0);
    }
    func_0206ae3c(arg0, M2C_FIELD(&data_020c21ac, s16 *, 0x38), &data_020c21e8);
    if (M2C_FIELD(&data_020c20ac, s32 *, 0x204) == 0) {
        func_02047560();
    }
    func_0206b874(arg0, M2C_FIELD(&data_020c21ac, s16 *, 0x38), M2C_FIELD(&data_020c20ac, s32 *, 0x204));
    func_0206b45c(arg0, M2C_FIELD(&data_020c21ac, s16 *, 0x38), M2C_FIELD(&data_020c20ac, s32 *, 0x204));
}
