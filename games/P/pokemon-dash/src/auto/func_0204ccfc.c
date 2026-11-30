/* compiler: 1.2/sp2p3 */
// MATCH profile 1.2/sp2p3: locals declared in order temp_r0_6,temp_r8,temp_r7,temp_r6_4,temp_r11,temp_r5_9; hidden 2nd arg of
// func_0207bde8; indexed store in loop
#include "m2c.h"

s32 func_0204618c(M2C_UNK);                         /* extern */
s32 func_02049fc8(void *);                          /* extern */
s32 func_0204cc80();                                /* extern */
M2C_UNK func_0204d510(void *, s32, s32, s32);       /* extern */
M2C_UNK func_0204d8d8(void *, void *, void *, M2C_UNK *, s32); /* extern */
M2C_UNK func_0207bc9c(s32, M2C_UNK);                /* extern */
M2C_UNK func_0207bde8(s32, s32);                         /* extern */
M2C_UNK func_0207dad8(void *, s32);                 /* extern */
M2C_UNK func_0207db68(void *, s32);                 /* extern */
M2C_UNK func_0207dbf8(void *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0207dfe8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0207e324(void *, s32);                 /* extern */
M2C_UNK func_0207e35c(void *, s32);                 /* extern */
M2C_UNK func_0207e398(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0207e750(void *);                      /* extern */
M2C_UNK func_0207e7c4(void *);                      /* extern */
M2C_UNK func_0207e838(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0207e89c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0207f230(void *);                      /* extern */
M2C_UNK func_0207f4a0(void *);                      /* extern */
M2C_UNK func_02081f64(void *);                      /* extern */
void *func_02082044(M2C_UNK);                       /* extern */
M2C_UNK func_02082874(void *, M2C_UNK);             /* extern */
M2C_UNK func_02083114(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020831f0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020832c4(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0208343c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02083544(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020835cc(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_020bf820;
extern M2C_UNK data_020bf834;
extern M2C_UNK data_020bf848;
extern M2C_UNK data_020bf85c;
extern M2C_UNK data_020bf870;
extern M2C_UNK data_020bf884;
extern M2C_UNK data_020bf898;
extern M2C_UNK data_020cf8cc;
extern M2C_UNK data_020cf8e0;
extern M2C_UNK data_020cf8f4;
extern M2C_UNK data_020cf910;

void func_0204ccfc(void *arg0, s32 arg1) {
    void *temp_r0_6;
    void *temp_r8;
    void *temp_r7;
    void *temp_r6_4;
    void *temp_r11;
    void *temp_r5_9;
    void *temp_r6;
    void *temp_r6_2;
    void *temp_r6_3;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;
    void *temp_r5_4;
    void *temp_r5_5;
    void *temp_r5_6;
    void *temp_r5_7;
    void *temp_r5_8;
    M2C_UNK *var_r3;
    M2C_UNK *var_r3_2;
    M2C_UNK *var_r3_3;
    M2C_UNK *var_r3_4;
    M2C_UNK *var_r3_5;
    s32 var_r7;
    void *temp_r0;
    void *temp_r0_10;
    void *temp_r0_11;
    void *temp_r0_12;
    void *temp_r0_13;
    void *temp_r0_14;
    void *temp_r0_15;
    void *temp_r0_16;
    void *temp_r0_17;
    void *temp_r0_18;
    void *temp_r0_19;
    void *temp_r0_20;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r0_9;

    *(u16 *) 0x04000304 |= 0x8000;
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x128), 0);
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x124), 0);
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x13C), 0);
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x140), 0);
    temp_r5 = M2C_FIELD(arg0, void **, 0x130);
    if (temp_r5 != NULL) {
        func_0207f4a0(temp_r5);
        func_02081f64(temp_r5);
    }
    M2C_FIELD(arg0, void **, 0x130) = NULL;
    temp_r5_2                       = M2C_FIELD(arg0, void **, 0x134);
    if (temp_r5_2 != NULL) {
        func_0207f4a0(temp_r5_2);
        func_02081f64(temp_r5_2);
    }
    M2C_FIELD(arg0, void **, 0x134) = NULL;
    temp_r5_3                       = M2C_FIELD(arg0, void **, 0x144);
    if (temp_r5_3 != NULL) {
        func_0207f4a0(temp_r5_3);
        func_02081f64(temp_r5_3);
    }
    M2C_FIELD(arg0, void **, 0x144) = NULL;
    temp_r5_4                       = M2C_FIELD(arg0, void **, 0x148);
    if (temp_r5_4 != NULL) {
        func_0207f4a0(temp_r5_4);
        func_02081f64(temp_r5_4);
    }
    M2C_FIELD(arg0, void **, 0x148) = NULL;
    temp_r6                         = M2C_FIELD(arg0, void **, 0x128);
    if (temp_r6 != NULL) {
        temp_r5_5 = M2C_FIELD(temp_r6, void **, 0x50);
        if (temp_r5_5 != NULL) {
            func_0207f230(temp_r5_5);
            func_02081f64(temp_r5_5);
        }
        func_0207e750(temp_r6);
        func_02081f64(temp_r6);
    }
    M2C_FIELD(arg0, void **, 0x128) = NULL;
    temp_r5_6                       = M2C_FIELD(arg0, void **, 0x124);
    if (temp_r5_6 != NULL) {
        func_0207e7c4(temp_r5_6);
        func_02081f64(temp_r5_6);
    }
    M2C_FIELD(arg0, void **, 0x124) = NULL;
    temp_r6_2                       = M2C_FIELD(arg0, void **, 0x13C);
    if (temp_r6_2 != NULL) {
        temp_r5_7 = M2C_FIELD(temp_r6_2, void **, 0x50);
        if (temp_r5_7 != NULL) {
            func_0207f230(temp_r5_7);
            func_02081f64(temp_r5_7);
        }
        func_0207e750(temp_r6_2);
        func_02081f64(temp_r6_2);
    }
    M2C_FIELD(arg0, void **, 0x13C) = NULL;
    temp_r6_3                       = M2C_FIELD(arg0, void **, 0x140);
    if (temp_r6_3 != NULL) {
        temp_r5_8 = M2C_FIELD(temp_r6_3, void **, 0x50);
        if (temp_r5_8 != NULL) {
            func_0207f230(temp_r5_8);
            func_02081f64(temp_r5_8);
        }
        func_0207e750(temp_r6_3);
        func_02081f64(temp_r6_3);
    }
    M2C_FIELD(arg0, void **, 0x140) = NULL;
    M2C_FIELD(arg0, s32 *, 0x6E4)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6E8)   = 0;
    func_0207bde8(M2C_FIELD(arg0, s32 *, 0x108) + 0x138, 0);
    if (arg1 != 0) {
        func_0207bc9c(M2C_FIELD(arg0, s32 *, 0x108) + 0x138, 2);
    } else if (M2C_FIELD(arg0, s32 *, 0xE8) == 1) {
        func_0207bc9c(M2C_FIELD(arg0, s32 *, 0x108) + 0x138, 3);
    } else {
        func_0207bc9c(M2C_FIELD(arg0, s32 *, 0x108) + 0x138, 4);
    }
    temp_r0 = func_02082044(0x54);
    if (temp_r0 != NULL) {
        func_0207e89c(temp_r0, 1, 3);
        M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
    }
    M2C_FIELD(arg0, void **, 0x12C) = temp_r0;
    func_0207dbf8(M2C_FIELD(arg0, void **, 0x12C), 1, 0, 0, 0, 0);
    temp_r0_2 = func_02082044(0x34);
    if (temp_r0_2 != NULL) {
        func_0207e838(temp_r0_2, 1, 1);
    }
    M2C_FIELD(arg0, void **, 0x124) = temp_r0_2;
    func_0207e398(M2C_FIELD(arg0, void **, 0x124), 0, 1, 0, 0, 0, 0);
    temp_r0_3 = func_02082044(0x54);
    if (temp_r0_3 != NULL) {
        func_0207e89c(temp_r0_3, 1, 2);
        M2C_FIELD(temp_r0_3, s32 *, 0x48) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x50) = 0;
    }
    M2C_FIELD(arg0, void **, 0x128) = temp_r0_3;
    func_0207dbf8(M2C_FIELD(arg0, void **, 0x128), 1, 1, 0, 0, 0);
    temp_r0_4 = func_02082044(0x54);
    if (temp_r0_4 != NULL) {
        func_0207e89c(temp_r0_4, 0, 3);
        M2C_FIELD(temp_r0_4, s32 *, 0x48) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x50) = 0;
    }
    M2C_FIELD(arg0, void **, 0x140) = temp_r0_4;
    func_0207dbf8(M2C_FIELD(arg0, void **, 0x140), 1, 0, 0, 0, 0);
    temp_r0_5 = func_02082044(0x54);
    if (temp_r0_5 != NULL) {
        func_0207e89c(temp_r0_5, 0, 2);
        M2C_FIELD(temp_r0_5, s32 *, 0x48) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x50) = 0;
    }
    M2C_FIELD(arg0, void **, 0x13C) = temp_r0_5;
    func_0207dbf8(M2C_FIELD(arg0, void **, 0x13C), 1, 1, 0, 0, 0);
    temp_r0_6 = func_02082044(0x74);
    if (temp_r0_6 != NULL) {
        temp_r11  = M2C_FIELD(arg0, void **, 0x12C);
        temp_r5_9 = M2C_FIELD(arg0, void **, 0x124);
        temp_r6_4 = M2C_FIELD(arg0, void **, 0x128);
        temp_r7   = M2C_FIELD(arg0, void **, 0x140);
        temp_r8   = M2C_FIELD(arg0, void **, 0x13C);
        temp_r0_7 = func_02082044(0xC);
        if (temp_r0_7 != NULL) {
            func_0204d8d8(temp_r0_7, temp_r8, temp_r8, &data_020bf870, 0);
        }
        M2C_FIELD(temp_r0_6, void **, 0) = temp_r0_7;
        temp_r0_8                        = func_02082044(0xC);
        if (temp_r0_8 != NULL) {
            func_0204d8d8(temp_r0_8, temp_r6_4, temp_r6_4, &data_020bf870, 0);
        }
        M2C_FIELD(temp_r0_6, void **, 4) = temp_r0_8;
        temp_r0_9                        = func_02082044(0xC);
        if (temp_r0_9 != NULL) {
            if (func_0204618c(2) != 0) {
                var_r3 = &data_020bf848;
            } else {
                var_r3 = &data_020bf820;
            }
            func_0204d8d8(temp_r0_9, temp_r7, temp_r7, var_r3, 0);
        }
        M2C_FIELD(temp_r0_6, void **, 8) = temp_r0_9;
        temp_r0_10                       = func_02082044(0xC);
        if (temp_r0_10 != NULL) {
            if (func_0204618c(2) != 0) {
                var_r3_2 = &data_020bf848;
            } else {
                var_r3_2 = &data_020bf820;
            }
            func_0204d8d8(temp_r0_10, temp_r5_9, NULL, var_r3_2, 0);
        }
        M2C_FIELD(temp_r0_6, void **, 0xC) = temp_r0_10;
        temp_r0_11                         = func_02082044(0xC);
        if (temp_r0_11 != NULL) {
            if (func_0204618c(2) != 0) {
                var_r3_3 = &data_020bf85c;
            } else {
                var_r3_3 = &data_020bf884;
            }
            func_0204d8d8(temp_r0_11, temp_r7, temp_r7, var_r3_3, 0);
        }
        M2C_FIELD(temp_r0_6, void **, 0x10) = temp_r0_11;
        temp_r0_12                          = func_02082044(0xC);
        if (temp_r0_12 != NULL) {
            if (func_0204618c(2) != 0) {
                var_r3_4 = &data_020bf85c;
            } else {
                var_r3_4 = &data_020bf884;
            }
            func_0204d8d8(temp_r0_12, temp_r5_9, NULL, var_r3_4, 0);
        }
        M2C_FIELD(temp_r0_6, void **, 0x14) = temp_r0_12;
        temp_r0_13                          = func_02082044(0xC);
        if (temp_r0_13 != NULL) {
            if (func_0204cc80() == 0) {
                var_r3_5 = &data_020bf898;
            } else {
                var_r3_5 = &data_020bf834;
            }
            func_0204d8d8(temp_r0_13, temp_r11, temp_r11, var_r3_5, 1);
        }
        M2C_FIELD(temp_r0_6, void **, 0x18) = temp_r0_13;
        temp_r0_14                          = func_02082044(4);
        if (temp_r0_14 != NULL) {
            func_020835cc(temp_r0_14, 0);
        }
        M2C_FIELD(temp_r0_6, void **, 0x1C) = temp_r0_14;
        temp_r0_15                          = func_02082044(8);
        if (temp_r0_15 != NULL) {
            func_0208343c(temp_r0_15, 1, -1);
        }
        M2C_FIELD(temp_r0_6, void **, 0x20) = temp_r0_15;
        temp_r0_16                          = func_02082044(8);
        if (temp_r0_16 != NULL) {
            func_0208343c(temp_r0_16, 1, -1);
        }
        M2C_FIELD(temp_r0_6, void **, 0x64) = temp_r0_16;
        temp_r0_17                          = func_02082044(0x30);
        if (temp_r0_17 != NULL) {
            func_02082874(temp_r0_17, 1);
        }
        M2C_FIELD(temp_r0_6, void **, 0x68) = temp_r0_17;
        temp_r0_18                          = func_02082044(0x10);
        if (temp_r0_18 != NULL) {
            func_020831f0(temp_r0_18, 1, 0x1000);
        }
        M2C_FIELD(temp_r0_6, void **, 0x6C) = temp_r0_18;
        M2C_FIELD(temp_r0_6, s32 *, 0x70)   = 0;
        func_02083544(M2C_FIELD(temp_r0_6, void **, 0x1C), &data_020cf910, 0x20, 0x200);
        func_020832c4(M2C_FIELD(temp_r0_6, void **, 0x20), &data_020cf8f4, 0x20, 0x200);
        func_020832c4(M2C_FIELD(temp_r0_6, void **, 0x64), &data_020cf8e0, 0x20, 0x200);
        func_02083114(M2C_FIELD(temp_r0_6, void **, 0x6C), &data_020cf8cc, 0x24, 0, 0x1000);
        var_r7 = 0;
        do {
            temp_r0_19 = func_02082044(0x28);
            if (temp_r0_19 != NULL) {
                func_0204d510(temp_r0_19, var_r7, 0, func_02049fc8(M2C_FIELD(temp_r0_6, void **, 0x20)));
            }
            ((void **) ((u8 *) temp_r0_6 + 0x24))[var_r7] = temp_r0_19;
            var_r7 += 1;
        } while (var_r7 < 0x10);
    }
    M2C_FIELD(arg0, void **, 0x6EC) = temp_r0_6;
    func_0207db68(M2C_FIELD(arg0, void **, 0x128), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6EC), s32 **, 4), s32 *, 4));
    func_0207dad8(M2C_FIELD(arg0, void **, 0x128), *M2C_FIELD(M2C_FIELD(arg0, void **, 0x6EC), s32 **, 4));
    func_0207db68(M2C_FIELD(arg0, void **, 0x13C), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6EC), s32 **, 0), s32 *, 4));
    func_0207dad8(M2C_FIELD(arg0, void **, 0x13C), *M2C_FIELD(M2C_FIELD(arg0, void **, 0x6EC), s32 **, 0));
    func_0207e35c(M2C_FIELD(arg0, void **, 0x124),
                  M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6EC), s32 **, 0x14), s32 *, 4));
    func_0207e324(M2C_FIELD(arg0, void **, 0x124), *M2C_FIELD(M2C_FIELD(arg0, void **, 0x6EC), s32 **, 0x14));
    func_0207db68(M2C_FIELD(arg0, void **, 0x140), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6EC), s32 **, 8), s32 *, 4));
    func_0207dad8(M2C_FIELD(arg0, void **, 0x140), *M2C_FIELD(M2C_FIELD(arg0, void **, 0x6EC), s32 **, 8));
    *(u16 *) 0x0400000A &= ~3;
    *(u16 *) 0x04000008          = (*(u16 *) 0x04000008 & ~3) | 1;
    *(u16 *) 0x0400000E          = (*(u16 *) 0x0400000E & ~3) | 2;
    *(u16 *) 0x0400000C          = (*(u16 *) 0x0400000C & ~3) | 3;
    *(u16 *) 0x0400100E          = (*(u16 *) 0x0400100E & ~3) | 1;
    *(u16 *) 0x0400100A          = (*(u16 *) 0x0400100A & ~3) | 2;
    *(u16 *) 0x0400100C          = (*(u16 *) 0x0400100C & ~3) | 3;
    M2C_FIELD(arg0, s8 *, 0x6F5) = 1;
}
