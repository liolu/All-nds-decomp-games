/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02019748(); /* extern */
M2C_UNK func_0201b16c();    /* extern */
M2C_UNK func_0201b274();    /* extern */
s32 func_02021bc8();                                /* extern */
s32 func_02022258();                    /* extern */
M2C_UNK func_02025fc0(); /* extern */
s32 func_02029bbc(); /* extern */
s32 func_02029be0(); /* extern */
M2C_UNK func_02029fc0();                         /* extern */
M2C_UNK func_0202a710(); /* extern */
M2C_UNK func_0202cbd4();       /* extern */
extern M2C_UNK data_02056534;
extern M2C_UNK data_02056550;
extern M2C_UNK data_02056560;
extern M2C_UNK data_02056574;
extern M2C_UNK data_02056584;
extern M2C_UNK data_02056594;
extern M2C_UNK data_0205672c;
extern M2C_UNK data_02056afc;
extern M2C_UNK func_0201a0c4;
extern M2C_UNK func_0201a138;

void *func_0201f50c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6, void *arg7, void *arg8,
                    s32 arg9, s32 argA) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r4;
    u16 var_r1_3;
    u16 var_r1_4;

    func_0202a710(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02056534;
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &data_02056afc;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0205672c;
    M2C_FIELD(arg0, s32 *, 0x50)      = (s32) ((M2C_FIELD(arg0, s32 *, 0x50) & ~0xC000) | ((arg3 & 3) << 0xE));
    M2C_FIELD(arg0, s32 *, 0x50)      = (s32) ((M2C_FIELD(arg0, s32 *, 0x50) & ~0x30000) | ((arg4 & 3) << 0x10));
    M2C_FIELD(arg0, s32 *, 0x50)      = (s32) ((M2C_FIELD(arg0, s32 *, 0x50) & ~0xC0000) | ((arg5 & 3) << 0x12));
    M2C_FIELD(arg0, s32 *, 0x50)      = (s32) ((M2C_FIELD(arg0, s32 *, 0x50) & ~0x300000) | ((arg6 & 3) << 0x14));
    if (arg9 == 1) {
        func_0201b274(arg0, 9, 0);
        func_0201b16c(arg0, 9, 0);
    }
    var_r0 = 0;
    var_r4 = 0;
    if (arg7 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg7, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg7, s32 *, 4);
        if (M2C_FIELD(arg7, s32 *, 0) == 0) {
            var_r1 = 0;
        } else {
            var_r1 = M2C_FIELD(arg7, s32 *, 8);
        }
        M2C_FIELD(arg0, s32 *, 0x44) = var_r1;
        if (M2C_FIELD(arg7, s32 *, 4) == 0) {
            var_r1_2 = 0;
        } else {
            var_r1_2 = M2C_FIELD(arg7, s32 *, 0xC);
        }
        M2C_FIELD(arg0, s32 *, 0x48) = var_r1_2;
    } else {
        M2C_FIELD(arg0, s32 *, 0x44) = 0x4800;
        M2C_FIELD(arg0, s32 *, 0x48) = 0x4800;
        var_r0                       = 0x9000;
    }
    if (arg8 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg8, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg8, s32 *, 4);
        if (M2C_FIELD(arg8, s32 *, 0) == 0) {
            var_r1_3 = 0;
        } else {
            var_r1_3 = M2C_FIELD(arg8, u16 *, 8);
        }
        M2C_FIELD(arg0, u16 *, 0x4C) = var_r1_3;
        if (M2C_FIELD(arg8, s32 *, 4) == 0) {
            var_r1_4 = 0;
        } else {
            var_r1_4 = M2C_FIELD(arg8, u16 *, 0xA);
        }
        M2C_FIELD(arg0, u16 *, 0x4E) = var_r1_4;
    } else {
        M2C_FIELD(arg0, u16 *, 0x4C) = 0x780U;
        M2C_FIELD(arg0, u16 *, 0x4E) = 0x780U;
        var_r4                       = 0xF00;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    temp_r0                      = var_r0 + var_r4;
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = func_02029bbc(temp_r0, 0, &data_02056550, 0);
    }
    if (arg7 == NULL) {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + var_r4);
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 0x4800);
    }
    if (arg8 == NULL) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 0x780);
    }
    if (arg8 == NULL) {
        func_0202cbd4(M2C_FIELD(arg0, s32 *, 0x34), 0, 0x780);
        func_0202cbd4(M2C_FIELD(arg0, s32 *, 0x38), 0, 0x780);
    } else {
        if (M2C_FIELD(arg8, s32 *, 0) != 0) {
            func_0202cbd4(M2C_FIELD(arg0, s32 *, 0x34), 0, 0x780);
        }
        if (M2C_FIELD(arg8, s32 *, 4) != 0) {
            func_0202cbd4(M2C_FIELD(arg0, s32 *, 0x38), 0, 0x780);
        }
    }
    var_r0_2 = func_02029be0(0x28, 0, &data_02056560, 0);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02022258(var_r0_2, 0x1E);
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0_2;
    M2C_FIELD(arg0, s32 *, 0x28) = argA;
    if (argA == 0) {
        var_r0_3 = func_02029be0(0x6C, 0, &data_02056574, 0);
        if (var_r0_3 != 0) {
            var_r0_3 = func_02021bc8();
        }
        M2C_FIELD(arg0, s32 *, 0x28) = var_r0_3;
    }
    var_r0_4 = func_02029be0(0x28, 0, &data_02056584, 0);
    if (var_r0_4 != 0) {
        var_r0_4 = func_02019748(var_r0_4, 8, &data_02056594, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0xF40)   = var_r0_4;
    M2C_FIELD(arg0, s32 *, 0x50)    = (s32) ((M2C_FIELD(arg0, s32 *, 0x50) & ~1) | 1);
    M2C_FIELD(arg0, s32 *, 0x54)    = (s32) (M2C_FIELD(arg0, s32 *, 0x54) & ~0x02000000);
    M2C_FIELD(arg0, s32 *, 0x54)    = (s32) (M2C_FIELD(arg0, s32 *, 0x54) & ~0x04000000);
    M2C_FIELD(arg0, s32 *, 0x50)    = (s32) (M2C_FIELD(arg0, s32 *, 0x50) & ~2);
    M2C_FIELD(arg0, s32 *, 0x50)    = (s32) (M2C_FIELD(arg0, s32 *, 0x50) & ~4);
    M2C_FIELD(arg0, s32 *, 0x50)    = (s32) (M2C_FIELD(arg0, s32 *, 0x50) & ~8);
    M2C_FIELD(arg0, s32 *, 0x50)    = (s32) (M2C_FIELD(arg0, s32 *, 0x50) & ~0x1F0);
    M2C_FIELD(arg0, s32 *, 0x50)    = (s32) (M2C_FIELD(arg0, s32 *, 0x50) & ~0x3E00);
    M2C_FIELD(arg0, s16 *, 0xF34)   = 0;
    M2C_FIELD(arg0, s16 *, 0xF36)   = 0;
    M2C_FIELD(arg0, s16 *, 0xF38)   = 0;
    M2C_FIELD(arg0, s16 *, 0xF3A)   = 0;
    M2C_FIELD(arg0, s16 *, 0xF2C)   = 0;
    M2C_FIELD(arg0, s16 *, 0xF2E)   = 0;
    M2C_FIELD(arg0, s16 *, 0xF30)   = 0;
    M2C_FIELD(arg0, s16 *, 0xF32)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF00)   = 0;
    M2C_FIELD(arg0, s16 *, 0xF08)   = 0;
    M2C_FIELD(arg0, s16 *, 0xF3C)   = 0xF03;
    M2C_FIELD(arg0, s16 *, 0xF3E)   = 2;
    M2C_FIELD(arg0, s32 *, 0x54)    = (s32) (M2C_FIELD(arg0, s32 *, 0x54) & ~0xF);
    M2C_FIELD(arg0, s32 *, 0x54)    = (s32) (M2C_FIELD(arg0, s32 *, 0x54) & ~0xF0);
    M2C_FIELD(arg0, s32 *, 0x50)    = (s32) ((M2C_FIELD(arg0, s32 *, 0x50) & ~0x03C00000) | 0x03C00000);
    M2C_FIELD(arg0, s32 *, 0x50)    = (s32) ((M2C_FIELD(arg0, s32 *, 0x50) & ~0x3C000000) | 0x3C000000);
    M2C_FIELD(arg0, s32 *, 0xF0C)   = 0x11111111;
    M2C_FIELD(arg0, void **, 0xF10) = (void *) (arg0 + 0xF14);
    M2C_FIELD(arg0, void **, 0xF14) = (void *) (arg0 + 0xF0C);
    M2C_FIELD(arg0, s32 *, 0xF18)   = -1;
    M2C_FIELD(arg0, s32 *, 0xF1C)   = 0x11111111;
    M2C_FIELD(arg0, void **, 0xF20) = (void *) (arg0 + 0xF24);
    M2C_FIELD(arg0, void **, 0xF24) = (void *) (arg0 + 0xF1C);
    M2C_FIELD(arg0, s32 *, 0xF28)   = -1;
    func_02025fc0(0xB, 1, NULL, NULL);
    func_02025fc0(0xC, 1, NULL, NULL);
    func_02025fc0(0xF, 1, &func_0201a138, arg0);
    func_02025fc0(0x10, 1, &func_0201a0c4, arg0);
    func_02025fc0(0x11, 1, NULL, NULL);
    func_02025fc0(0x12, 1, NULL, NULL);
    func_02029fc0(M2C_FIELD(arg0, s32 *, 0xF40));
    return arg0;
}
