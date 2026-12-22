/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_01ff9c60();                       /* extern */
M2C_UNK func_0202c9e0();                   /* extern */
M2C_UNK func_0202ca64();                   /* extern */
M2C_UNK func_0202eff8();                   /* extern */
M2C_UNK func_0202f324();                   /* extern */
M2C_UNK func_02040fd8();                      /* extern */
M2C_UNK func_02040ff8();                 /* extern */
M2C_UNK func_02046e0c();                   /* extern */
M2C_UNK func_02054d34();                   /* extern */
M2C_UNK func_02054d7c();                   /* extern */
M2C_UNK func_02054e60();                   /* extern */
M2C_UNK func_020553dc();                   /* extern */
M2C_UNK func_020553f0();                   /* extern */
s32 func_02068d70();                                /* extern */
M2C_UNK func_020af89c();           /* extern */
extern M2C_UNK data_020fd1e8;
extern M2C_UNK data_0211ca08;
extern M2C_UNK data_0211cae0;
extern M2C_UNK data_0212136c;
extern M2C_UNK data_02127e30;
extern M2C_UNK data_021280ac;
extern M2C_UNK data_0213a1f8;
extern M2C_UNK data_0213a33c;
extern M2C_UNK data_0213f860;

s32 func_02040c9c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC) & 0x40;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_02046e0c(&data_0212136c);
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x80) {
        func_0202eff8(&data_0211cae0);
        func_02054d34(&data_02127e30);
    } else {
        func_0202c9e0(&data_0213a33c);
        func_02054e60(&data_02127e30);
    }
    do {

    } while (func_01ff9c60(&data_0213f860) != 0);
    func_02040fd8(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x80) {
        func_020553dc(&data_02127e30);
    } else {
        func_020553f0(&data_02127e30);
    }
    func_02040ff8(arg0, *((M2C_UNK *) ((s8 *) &data_020fd1e8 + (M2C_FIELD(arg0, s16 *, 0x10) * 4))));
    func_02054d7c(&data_02127e30);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0x40);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0x80);
    func_020af89c(&data_0213a1f8, arg0);
    func_0202ca64(&data_021280ac);
    func_0202ca64(&data_0211ca08);
    func_0202f324(&data_0211cae0);
    return func_02068d70();
}
