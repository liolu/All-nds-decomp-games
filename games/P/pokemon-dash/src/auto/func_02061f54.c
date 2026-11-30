/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02045d24(M2C_UNK);                         /* extern */
M2C_UNK func_0207da08(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0207dad8(void *, void *);              /* extern */
M2C_UNK func_0207dfe8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0207e900(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0207f0a0(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0207f134(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0207f174(s32, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_0207f28c(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void *func_02082044(M2C_UNK);                       /* extern */
M2C_UNK func_02082874(void *, M2C_UNK);             /* extern */
M2C_UNK func_02082928(void *, void *);              /* extern */
M2C_UNK func_02082f00(void *, M2C_UNK);             /* extern */
M2C_UNK func_02083114(void *, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK func_020831f0(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_020832c4(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0208343c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02083cd8(void *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
extern M2C_UNK data_020c0270;
extern M2C_UNK data_020d05b4;
extern M2C_UNK data_020d05c4;
extern M2C_UNK data_020d05d4;
extern M2C_UNK data_020d05e4;
extern M2C_UNK data_020d05f4;
extern M2C_UNK data_020d060c;
extern M2C_UNK data_020d0624;
extern M2C_UNK data_020d063c;
extern M2C_UNK data_020d0654;
extern M2C_UNK data_020d0668;
extern M2C_UNK data_020d067c;
extern M2C_UNK data_020d068c;
extern M2C_UNK data_020d069c;
extern M2C_UNK data_020d06ac;
extern M2C_UNK data_020d06c4;
extern M2C_UNK data_020d06fc;
extern s32 data_020d4534;
extern M2C_UNK data_020d5d20;
extern s32 data_020d5e40;
extern s32 data_020d5e44[];
extern s32 data_020d5e4c[];
extern s32 data_020d5e54[][5];
extern s32 data_020d5e7c[][5];
extern s32 data_020d5ea4[];
extern s32 data_020d5f24[];

void *func_02061f54(void *arg0, void *arg1) {
    s32 var_r9;
    s32 var_r8;
    s32 temp_r0_10;
    s32 temp_r0_19;
    s32 temp_r0_36;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r1_5;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r2_3;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r5;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r8_4;
    u32 temp_r0;
    u32 temp_r0_38;
    s32 temp_r0_9;
    s32 temp_r1_2;
    u32 var_r6;
    void *temp_r0_11;
    void *temp_r0_12;
    void *temp_r0_13;
    void *temp_r0_14;
    void *temp_r0_15;
    void *temp_r0_16;
    void *temp_r0_17;
    void *temp_r0_18;
    void *temp_r0_20;
    void *temp_r0_21;
    void *temp_r0_22;
    void *temp_r0_23;
    void *temp_r0_24;
    void *temp_r0_25;
    void *temp_r0_26;
    void *temp_r0_27;
    void *temp_r0_28;
    void *temp_r0_29;
    void *temp_r0_2;
    void *temp_r0_30;
    void *temp_r0_31;
    void *temp_r0_32;
    void *temp_r0_33;
    void *temp_r0_34;
    void *temp_r0_35;
    void *temp_r0_37;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r1;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_6;
    void *temp_r2;
    void *temp_r2_2;

    M2C_FIELD(arg0, void **, 8)  = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)  = -1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    data_020d5e40                = (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u32 *, 0xE4) * 0x1C) + (s32) &data_020c0270;
    temp_r0                      = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u32 *, 0xE4);
    switch (temp_r0) {
        case 10: {
            s32 i0;
            s32 i1;
            s32 *ta                   = data_020d5e4c;
            s32 *tb                   = data_020d5e44;
            M2C_FIELD(arg0, s32 *, 0) = ta[i0 = M2C_FIELD(&data_020d5d20, s32 *, 0), i0 - 3];
            M2C_FIELD(arg0, s32 *, 4) = tb[i1 = M2C_FIELD(&data_020d5d20, s32 *, 0), i1 - 3];
            break;
        }
        case 11: {
            s32 i2;
            s32 i3;
            M2C_FIELD(arg0, s32 *, 0) =
                data_020d5e7c[i2 = M2C_FIELD(&data_020d5d20, s32 *, 0), i2 - 3][M2C_FIELD(&data_020d5d20, s32 *, 4)];
            M2C_FIELD(arg0, s32 *, 4) =
                data_020d5e54[i3 = M2C_FIELD(&data_020d5d20, s32 *, 0), i3 - 3][M2C_FIELD(&data_020d5d20, s32 *, 4)];
            break;
        }
        default:
            M2C_FIELD(arg0, s32 *, 0) = data_020d5ea4[M2C_FIELD(arg1, s32 *, 0xE4)];
            M2C_FIELD(arg0, s32 *, 4) = data_020d5f24[M2C_FIELD(arg1, s32 *, 0xE4)];
            break;
    }
    func_0207dfe8(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x13C), 0);
    func_0207dfe8(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x140), 0);
    temp_r0_2 = func_02082044(0x14);
    if (temp_r0_2 != NULL) {
        func_0207e900(temp_r0_2, 0, 0x400, 0);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x14C) = temp_r0_2;
    temp_r1                                                = M2C_FIELD(arg0, void **, 8);
    func_0207dad8(M2C_FIELD(temp_r1, void **, 0x13C), M2C_FIELD(temp_r1, void **, 0x14C));
    {
        void *oo  = M2C_FIELD(arg0, void **, 8);
        s32 dd    = data_020d4534;
        temp_r0_3 = M2C_FIELD(M2C_FIELD(oo, void **, 0x13C), s32 *, 0x2C);
        if (temp_r0_3 != 0) {
            func_0207f0a0(temp_r0_3, dd, 0, 0);
        }
    }
    temp_r2   = M2C_FIELD(arg0, void **, 8);
    temp_r1_2 = M2C_FIELD(temp_r2, s32 *, 0xE4);
    var_r3    = M2C_FIELD(data_020d5e40, s32 *, 8);
    switch (temp_r1_2) {
        case 0xA:
        case 0xB:
            var_r3 += (M2C_FIELD(&data_020d5d20, s32 *, 0) - 3) * 2;
            break;
    }
    temp_r0_4 = M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x13C), s32 *, 0x2C);
    if (temp_r0_4 != 0) {
        func_0207f174(temp_r0_4, &data_020d05b4, (var_r3 << 0xA) + 0x24, 0, 0x400);
    }
    var_r9 = 0;
    do {
        var_r8 = 0;
    loop_17:
        temp_r0_5 = M2C_FIELD(arg0, void **, 8);
        func_0207da08(M2C_FIELD(temp_r0_5, void **, 0x13C), 4, 4, M2C_FIELD(M2C_FIELD(temp_r0_5, void **, 0x144), s32 *, 8),
                      var_r8, var_r9, 0, 0, 0, 0);
        var_r8 += 4;
        if (var_r8 < 0x20) {
            goto loop_17;
        }
        var_r9 += 4;
    } while (var_r9 < 0x20);
    func_0207f28c(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x144), &data_020d05c4, 0x20, 0x200);
    temp_r0_6 = func_02082044(0x14);
    if (temp_r0_6 != NULL) {
        func_0207e900(temp_r0_6, 0, 0xC000, 0);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x150) = temp_r0_6;
    temp_r1_3                                              = M2C_FIELD(arg0, void **, 8);
    func_0207dad8(M2C_FIELD(temp_r1_3, void **, 0x140), M2C_FIELD(temp_r1_3, void **, 0x150));
    temp_r0_7 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x140), s32 *, 0x2C);
    if (temp_r0_7 != 0) {
        func_0207f134(temp_r0_7, 0, 0x40);
    }
    {
        void *oo  = M2C_FIELD(arg0, void **, 8);
        s32 dd    = data_020d4534;
        temp_r0_8 = M2C_FIELD(M2C_FIELD(oo, void **, 0x140), s32 *, 0x24);
        if (temp_r0_8 != 0) {
            func_0207f0a0(temp_r0_8, dd, 0, 0);
        }
    }
    var_r3_2 = M2C_FIELD(data_020d5e40, s32 *, 0xC);
    if (var_r3_2 != -1) {
        temp_r1_4 = M2C_FIELD(arg0, void **, 8);
        temp_r0_9 = M2C_FIELD(temp_r1_4, s32 *, 0xE4);
        switch (temp_r0_9) {
            case 0xA:
            case 0xB:
                var_r3_2 += M2C_FIELD(&data_020d5d20, s32 *, 0) - 3;
                break;
        }
        temp_r0_10 = M2C_FIELD(M2C_FIELD(temp_r1_4, void **, 0x140), s32 *, 0x2C);
        if (temp_r0_10 != 0) {
            func_0207f174(temp_r0_10, &data_020d05d4, (var_r3_2 * 0x1800) + 0x24, 0x40, 0x1800);
        }
        temp_r2_2 = M2C_FIELD(arg0, void **, 8);
        func_0207da08(M2C_FIELD(temp_r2_2, void **, 0x140), 0x20, 3, M2C_FIELD(M2C_FIELD(temp_r2_2, void **, 0x148), s32 *, 8),
                      0, 0, 1, 0, 0, 0);
        func_0207f28c(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x148), &data_020d05e4, 0x20, 0x200);
    }
    if (M2C_FIELD(data_020d5e40, s32 *, 0x10) != -1) {
        temp_r0_11 = func_02082044(0x10);
        if (temp_r0_11 != NULL) {
            func_020831f0(temp_r0_11, 0, 0x800);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x168) = temp_r0_11;
        func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x168), &data_020d05f4,
                      (M2C_FIELD(data_020d5e40, s32 *, 0x10) << 0xA) + 0x24, 0, 0x400);
        func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x168), &data_020d05f4, 0xC24, 0x400, 0x400);
        temp_r0_12 = func_02082044(8);
        if (temp_r0_12 != NULL) {
            func_0208343c(temp_r0_12, 0, -1);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x1FC) = temp_r0_12;
        func_020832c4(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x1FC), &data_020d060c, 0x20, 0x200);
        temp_r0_13 = func_02082044(0x30);
        if (temp_r0_13 != NULL) {
            func_02082874(temp_r0_13, 0);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x18C) = temp_r0_13;
    }
    temp_r1_5 = M2C_FIELD(data_020d5e40, s32 *, 0x14);
    if (temp_r1_5 != -1) {
        if (temp_r1_5 != 1) {
            temp_r0_14 = func_02082044(0x10);
            if (temp_r0_14 != NULL) {
                func_020831f0(temp_r0_14, 0, 0x2000);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x164) = temp_r0_14;
        } else {
            temp_r0_15 = func_02082044(0x10);
            if (temp_r0_15 != NULL) {
                func_020831f0(temp_r0_15, 0, 0x1000);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x164) = temp_r0_15;
        }
        temp_r0_16 = func_02082044(8);
        if (temp_r0_16 != NULL) {
            func_0208343c(temp_r0_16, 0, -1);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x1F8) = temp_r0_16;
        func_020832c4(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x1F8), &data_020d0624, 0x20, 0x200);
        temp_r0_17 = func_02082044(0x30);
        if (temp_r0_17 != NULL) {
            func_02082874(temp_r0_17, 0);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x184) = temp_r0_17;
        if (M2C_FIELD(data_020d5e40, s32 *, 0x14) != 1) {
            temp_r0_18 = func_02082044(0x30);
            if (temp_r0_18 != NULL) {
                func_02082874(temp_r0_18, 0);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x188) = temp_r0_18;
        } else {
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x188) = NULL;
        }
        temp_r0_19 = M2C_FIELD(data_020d5e40, s32 *, 0x14);
        switch (temp_r0_19) {                       /* switch 2; irregular */
            case 0:                                     /* switch 2 */
                func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x164), &data_020d063c, 0x3024, 0, 0x2000);
                break;
            case 1:                                     /* switch 2 */
                func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x164), &data_020d063c, 0x6024, 0, 0x1000);
                break;
        }
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x164) = NULL;
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x1F8) = NULL;
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x188) = NULL;
        temp_r1_6                                              = M2C_FIELD(arg0, void **, 8);
        M2C_FIELD(temp_r1_6, void **, 0x184)                   = (void *) M2C_FIELD(temp_r1_6, void **, 0x188);
    }
    temp_r2_3 = M2C_FIELD(data_020d5e40, s32 *, 0);
    if (temp_r2_3 != 0) {
        temp_r1_7 = M2C_FIELD(data_020d5e40, s32 *, 0x18);
        if (temp_r1_7 & 2) {
            var_r6 = temp_r2_3 << 0xC;
            if (temp_r1_7 & 0x10) {
                var_r6 = (u32) ((s32) (var_r6 + (var_r6 >> 0x1F)) >> 1);
            }
            temp_r0_20 = func_02082044(0x10);
            if (temp_r0_20 != NULL) {
                func_020831f0(temp_r0_20, 0, (s32) var_r6);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x170) = temp_r0_20;
            temp_r0_21                                             = func_02082044(8);
            if (temp_r0_21 != NULL) {
                func_0208343c(temp_r0_21, 0, -1);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x204) = temp_r0_21;
            var_r8_2                                               = 0;
            if ((s32) M2C_FIELD(data_020d5e40, s32 *, 0) > 0) {
                do {
                    temp_r0_22 = func_02082044(0x30);
                    if (temp_r0_22 != NULL) {
                        func_02082874(temp_r0_22, 0);
                    }
                    ((void **) ((u8 *) M2C_FIELD(arg0, void **, 8) + 0x1A8))[var_r8_2] = temp_r0_22;
                    var_r8_2 += 1;
                } while (var_r8_2 < (s32) M2C_FIELD(data_020d5e40, s32 *, 0));
            }
            temp_r0_23 = func_02082044(8);
            if (temp_r0_23 != NULL) {
                func_02082f00(temp_r0_23, 0);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x234) = temp_r0_23;
        }
        if (M2C_FIELD(data_020d5e40, s32 *, 0x18) & 8) {
            temp_r0_24 = func_02082044(0x10);
            if (temp_r0_24 != NULL) {
                func_020831f0(temp_r0_24, 0, M2C_FIELD(data_020d5e40, s32 *, 0) << 0xD);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x16C) = temp_r0_24;
        } else {
            temp_r0_25 = func_02082044(0x10);
            if (temp_r0_25 != NULL) {
                func_020831f0(temp_r0_25, 0, M2C_FIELD(data_020d5e40, s32 *, 0) << 0xC);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x16C) = temp_r0_25;
        }
        temp_r0_26 = func_02082044(8);
        if (temp_r0_26 != NULL) {
            func_0208343c(temp_r0_26, 0, -1);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x200) = temp_r0_26;
        var_r8_3                                               = 0;
        if ((s32) M2C_FIELD(data_020d5e40, s32 *, 0) > 0) {
            do {
                temp_r0_27 = func_02082044(0x30);
                if (temp_r0_27 != NULL) {
                    func_02082874(temp_r0_27, 0);
                }
                ((void **) ((u8 *) M2C_FIELD(arg0, void **, 8) + 0x190))[var_r8_3] = temp_r0_27;
                var_r8_3 += 1;
            } while (var_r8_3 < (s32) M2C_FIELD(data_020d5e40, s32 *, 0));
        }
        temp_r0_28 = func_02082044(0x10);
        if (temp_r0_28 != NULL) {
            func_020831f0(temp_r0_28, 0, 0x2000);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x17C) = temp_r0_28;
        temp_r0_29                                             = func_02082044(8);
        if (temp_r0_29 != NULL) {
            func_0208343c(temp_r0_29, 0, -1);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x20C) = temp_r0_29;
        if (M2C_FIELD(data_020d5e40, s32 *, 0x18) & 8) {
            func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x17C), &data_020d0654, 0xA024, 0, 0x1000);
            func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x17C), &data_020d0654, 0xE024, 0x1000, 0x1000);
            func_020832c4(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x20C), &data_020d0668, 0x20, 0x200);
        } else {
            func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x17C), &data_020d067c, 0x6024, 0, 0x1000);
            func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x17C), &data_020d067c, 0x11024, 0x1000, 0x1000);
            func_020832c4(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x20C), &data_020d068c, 0x20, 0x200);
        }
        temp_r0_30 = func_02082044(8);
        if (temp_r0_30 != NULL) {
            func_02082f00(temp_r0_30, 0);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x230) = temp_r0_30;
    }
    if ((M2C_FIELD(data_020d5e40, s32 *, 0) != 0) && !(M2C_FIELD(data_020d5e40, s32 *, 0x18) & 8)) {
        temp_r0_31 = func_02082044(0x10);
        if (temp_r0_31 != NULL) {
            func_020831f0(temp_r0_31, 0, 0x4000);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x174) = temp_r0_31;
        temp_r0_32                                             = func_02082044(8);
        if (temp_r0_32 != NULL) {
            func_0208343c(temp_r0_32, 0, -1);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x208) = temp_r0_32;
        func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x174), &data_020d069c,
                      (M2C_FIELD(data_020d5e40, s32 *, 4) << 0xC) + 0x24, 0, 0x1000);
        func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x174), &data_020d069c, 0x5024, 0x1000, 0x1000);
        if (M2C_FIELD(data_020d5e40, s32 *, 0x18) & 4) {
            func_02083114(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x174), &data_020d069c, 0x7024, 0x2000, 0x2000);
        }
        func_020832c4(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x208), &data_020d06ac, 0x20, 0x200);
        var_r8_4 = 0;
        if ((s32) M2C_FIELD(data_020d5e40, s32 *, 0) > 0) {
            do {
                temp_r0_33 = func_02082044(0x30);
                if (temp_r0_33 != NULL) {
                    func_02082874(temp_r0_33, 0);
                }
                ((void **) ((u8 *) M2C_FIELD(arg0, void **, 8) + 0x1C0))[var_r8_4] = temp_r0_33;
                var_r8_4 += 1;
            } while (var_r8_4 < (s32) M2C_FIELD(data_020d5e40, s32 *, 0));
        }
    }
    temp_r0_34 = func_02082044(0x1C);
    if (temp_r0_34 != NULL) {
        M2C_FIELD(temp_r0_34, M2C_UNK **, 0) = &data_020d06fc;
        M2C_FIELD(temp_r0_34, s32 *, 4)      = 3;
        M2C_FIELD(temp_r0_34, s32 *, 8)      = 0xF;
        M2C_FIELD(temp_r0_34, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0_34, s32 *, 0x10)   = 1;
        M2C_FIELD(temp_r0_34, M2C_UNK **, 0) = &data_020d06c4;
        M2C_FIELD(temp_r0_34, s32 *, 0x14)   = 0x1000;
        M2C_FIELD(temp_r0_34, s32 *, 0x18)   = 0x1266;
    }
    M2C_FIELD(arg0, void **, 0x24) = temp_r0_34;
    temp_r0_35                     = func_02082044(0x20);
    if (temp_r0_35 != NULL) {
        func_02083cd8(temp_r0_35, 0, 0x300, M2C_FIELD(arg0, void **, 0x24), 0);
    }
    M2C_FIELD(arg0, void **, 0x20) = temp_r0_35;
    temp_r1_8                      = data_020d5e40;
    temp_r0_36                     = M2C_FIELD(temp_r1_8, s32 *, 0);
    if (temp_r0_36 != 0) {
        var_r5 = 0;
        if (temp_r0_36 > 0) {
            do {
                func_02082928(((void **) ((u8 *) M2C_FIELD(arg0, void **, 8) + 0x190))[var_r5],
                              M2C_FIELD(arg0, void **, 0x20));
                if (!(M2C_FIELD(data_020d5e40, s32 *, 0x18) & 8)) {
                    func_02082928(((void **) ((u8 *) M2C_FIELD(arg0, void **, 8) + 0x1C0))[var_r5],
                                  M2C_FIELD(arg0, void **, 0x20));
                }
                var_r5 += 1;
            } while (var_r5 < (s32) M2C_FIELD(temp_r1_8 = data_020d5e40, s32 *, 0));
        }
    }
    if (M2C_FIELD(temp_r1_8, s32 *, 0x14) != -1) {
        func_02082928(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x184), M2C_FIELD(arg0, void **, 0x20));
        temp_r0_37 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x188);
        if (temp_r0_37 != NULL) {
            func_02082928(temp_r0_37, M2C_FIELD(arg0, void **, 0x20));
        }
    }
    func_0207dfe8(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x13C), 1);
    func_0207dfe8(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x140), 1);
    M2C_FIELD(arg0, s32 *, 0x18) = 0x3F;
    temp_r0_38                   = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u32 *, 0xE4);
    switch (temp_r0_38) {                           /* switch 3 */
        default:                                        /* switch 3 */
            break;
        case 3:                                         /* switch 3 */
            M2C_FIELD(arg0, s32 *, 0x18) = func_02045d24(0);
            break;
        case 4:                                         /* switch 3 */
            M2C_FIELD(arg0, s32 *, 0x18) = func_02045d24(1);
            break;
        case 5:                                         /* switch 3 */
            M2C_FIELD(arg0, s32 *, 0x18) = func_02045d24(2);
            break;
        case 6:                                         /* switch 3 */
            M2C_FIELD(arg0, s32 *, 0x18) = func_02045d24(3);
            break;
    }
    return arg0;
}
