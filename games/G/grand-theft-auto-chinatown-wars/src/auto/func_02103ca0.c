/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02100cc0(); /* extern */
M2C_UNK func_02100ce8(); /* extern */
M2C_UNK func_02102dac();         /* extern */
s32 func_02103b7c();                             /* extern */
M2C_UNK func_02104b78();                    /* extern */
M2C_UNK func_02105588();          /* extern */
s32 func_02106c90();                                /* extern */
M2C_UNK func_02106e10();               /* extern */
M2C_UNK func_02108544();                         /* extern */
s32 func_0210884c();                                /* extern */
s32 func_021088a0();                             /* extern */
void *func_021095c4();                              /* extern */
M2C_UNK func_021095d0();                         /* extern */
s32 func_021230b4(); /* extern */
M2C_UNK func_0213509c(); /* extern */
M2C_UNK func_02136ea8();               /* extern */
extern M2C_UNK data_0216bd28;
extern M2C_UNK data_0216bd2c;
extern M2C_UNK data_0216bd30;
extern M2C_UNK data_0216bd34;
extern M2C_UNK data_0216bd38;
extern M2C_UNK data_0216bd3c;
extern void *data_021f2264;
extern M2C_UNK func_02108a8c;

void func_02103ca0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK sp18;
    s32 sp3C[3];
    s32 sp1C[8];
    s32 sp14;
    M2C_UNK *var_r1;
    s8 var_r7;
    void *temp_r5;
    void *temp_r7;

    sp14 = arg0;
    func_02105588(1, arg2, arg4, arg5);
    if (arg3 != 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    M2C_FIELD(func_021095c4(), s8 *, 0x1A6)  = var_r7;
    M2C_FIELD(func_021095c4(), s32 *, 0x474) = arg6;
    M2C_FIELD(func_021095c4(), s32 *, 0x478) = arg7;
    func_02136ea8(sp14, func_021095c4() + 0x304, arg1);
    M2C_FIELD(func_021095c4(), s32 *, 0x344) = arg1;
    if ((arg1 == 0) || ((arg1 < arg2) && (arg3 == 0) &&
                        ((data_021f2264 == NULL) || (M2C_FIELD(data_021f2264, u8 *, 0) == 0) ||
                         (arg1 < (s32) (M2C_FIELD(data_021f2264, u8 *, 1) - 1))))) {
        func_02104b78(0xA, 0);
        return;
    }
    func_021095d0(4);
    if (M2C_FIELD(func_021095c4(), s32 *, 0xE4) == 0) {
        temp_r5 = func_021095c4();
        temp_r7 = func_021095c4();
        sp18    = func_021095c4();
        M2C_FIELD(temp_r5, s32 *, 0xE4) =
            func_021230b4(M2C_FIELD(temp_r7, s32 *, 0x2F4), M2C_FIELD(sp18, s32 *, 0x2F4),
                          M2C_FIELD(func_021095c4(), s32 *, 0x2F8), 0, 0x14, 1, 0, &func_02108a8c, 0);
    }
    if ((M2C_FIELD(func_021095c4(), s32 *, 0xE4) != 0) || (func_021088a0(5) == 0)) {
        func_0213509c(sp3C, 0xC, &data_0216bd28, arg2);
        func_02100cc0(&data_0216bd2c, sp3C, sp1C, 0x2F);
        if (arg3 != 0) {
            var_r1 = &data_0216bd30;
        } else {
            var_r1 = &data_0216bd34;
        }
        func_02100ce8(&data_0216bd38, var_r1, sp1C, 0x2F);
        func_0213509c(sp3C, 0xC, &data_0216bd28, 3);
        func_02100ce8(&data_0216bd3c, sp3C, sp1C, 0x2F);
        func_02102dac(4, sp1C, 0);
        if ((func_0210884c() == 0) && ((M2C_FIELD(func_021095c4(), s32 *, 0x10) != 0) ||
                                       (func_02103b7c(M2C_FIELD(func_021095c4(), s32 *, 0x200)) == 0))) {
            func_02106e10(0, 1, 0);
            if (func_02106c90() == 0) {
                func_02108544(0);
            }
        }
    }
}
