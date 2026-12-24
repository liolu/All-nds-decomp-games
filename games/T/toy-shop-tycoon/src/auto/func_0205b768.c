/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_0201b478();
void func_0205b938();
void func_0205b98c();
s32 func_0201b518();                        /* extern */
M2C_UNK func_0201b534();                    /* extern */
extern M2C_UNK data_02080e5c;
extern M2C_UNK data_02080e64;
extern M2C_UNK data_02080e6c;
extern M2C_UNK data_02080e7c;
extern M2C_UNK data_02080eb4;
extern M2C_UNK data_02080ec4;

s32 func_0205b768(s32 arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r2_2;

    func_0201b478(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02080ec4;
    func_0205b938(arg0 + 0xF8);
    func_0205b938(arg0 + 0x118);
    func_0205b938(arg0 + 0x138);
    func_0205b938(arg0 + 0x158);
    M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_0205b98c(arg0 + 0xF8, arg0, *(PAIR8 *) (&data_02080e7c), *(PAIR8 *) (&data_02080e5c),
                  *(PAIR8 *) ((s8 *) (&data_02080e5c) + 0x28));
    func_0205b98c(arg0 + 0x118, arg0, *(PAIR8 *) (&data_02080eb4), *(PAIR8 *) ((s8 *) (&data_02080e5c) + 0x50),
                  *(PAIR8 *) ((s8 *) (&data_02080e5c) + 0x48));
    func_0205b98c(arg0 + 0x138, arg0, *(PAIR8 *) (&data_02080e6c), *(PAIR8 *) ((s8 *) (&data_02080e5c) + 0x38),
                  *(PAIR8 *) ((s8 *) (&data_02080e5c) + 0x30));
    func_0205b98c(arg0 + 0x158, arg0, *(PAIR8 *) (&data_02080e64), *(PAIR8 *) ((s8 *) (&data_02080e5c) + 0x40),
                  *(PAIR8 *) ((s8 *) (&data_02080e5c) + 0x18));
    var_r2                       = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    while (var_r2 < 6) {
        M2C_FIELD((arg0 + (var_r2 * 4)), s32 *, 0xC4) = 0;
        var_r2 += 1;
    }
    var_r2_2 = 0;
    while (var_r2_2 < 6) {
        M2C_FIELD((arg0 + (var_r2_2 * 4)), s32 *, 0xDC) = 0;
        var_r2_2 += 1;
    }
    if (func_0201b518(arg0, arg0 + 0xF8) == 0) {
        func_0201b534(arg0, arg0 + 0xF8);
    }
    return arg0;
}
