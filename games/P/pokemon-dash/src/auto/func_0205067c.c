/* compiler: 1.2/sp2p3 */
// MATCH profile 1.2/sp2p3: func_0201c884 takes the handle, inline wrapper wf0 (args evaluated before null check), var_r5
// declared before var_r4, var_r4 = 1 after the first if
#include "m2c.h"

s32 func_020039c0();                                /* extern */
s32 func_0201c884(s32);                             /* extern */
s32 func_0201c8c8(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_020230d4(void *);                      /* extern */
M2C_UNK func_020230f4(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_02023108(void *);                      /* extern */
M2C_UNK func_0202332c(void *);                      /* extern */
M2C_UNK func_02023404(void *, void *, void *, M2C_UNK); /* extern */
M2C_UNK func_02046800();                            /* extern */
s32 func_02046b54(M2C_UNK);                         /* extern */
s32 func_02046f10();                                /* extern */
M2C_UNK func_02046f1c(M2C_UNK);                     /* extern */
s32 func_02047188(M2C_UNK);                         /* extern */
s32 func_0204737c();                                /* extern */
M2C_UNK func_02051018(void *);                      /* extern */
M2C_UNK func_020510b8(void *);                      /* extern */
M2C_UNK func_02063070(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02063678(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0207c7f4(M2C_UNK);                     /* extern */
M2C_UNK func_0207dad8(void *, void *);              /* extern */
M2C_UNK func_0207dfe8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0207e900(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0207f0a0(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0207f134(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0207f174(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0207f230(void *);                      /* extern */
M2C_UNK func_0207f628(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02081f64(void *);                      /* extern */
void *func_02082044(M2C_UNK);                       /* extern */
M2C_UNK func_02082ffc(M2C_UNK);                     /* extern */
M2C_UNK func_0208300c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020856a8(void *);                      /* extern */
M2C_UNK func_02085740(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02085908(M2C_UNK);                     /* extern */
M2C_UNK func_02085984(M2C_UNK, M2C_UNK);            /* extern */
extern s32 data_020bef74;
extern s32 *data_020cd74c;
extern u8 data_020cfb54;
extern M2C_UNK data_020cfb98;
extern M2C_UNK data_020cfbac;
extern M2C_UNK data_020cfbc0;
extern M2C_UNK data_020cfbd4;
extern M2C_UNK data_020cfbe8;
extern M2C_UNK data_020cfbfc;
extern M2C_UNK data_020cfc14;
extern M2C_UNK data_020cfc2c;
extern M2C_UNK data_020cfc44;
extern M2C_UNK data_020cfc5c;
extern M2C_UNK data_020cfc74;
extern M2C_UNK data_020cfc8c;
extern s32 data_020d4534;
extern void *data_020d6f64;
extern void *data_020d73d4;

static inline void wf0(s32 p, s32 a, s32 b, s32 c) {
    if (p != 0) {
        func_0207f0a0(p, a, b, c);
    }
}

void func_0205067c(void *arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_r8_4;
    s32 temp_r8_5;
    s32 temp_r8_6;
    s32 temp_r8_7;
    s32 var_r5;
    s32 var_r4;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r8_4;
    void *temp_r0_12;
    void *temp_r0_13;
    void *temp_r0_9;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;

    if (func_020039c0() == 0) {
        var_r1 = 7;
    } else {
        var_r1 = 0x19;
    }
    func_02085984(0, var_r1);
    func_020510b8(arg0);
    var_r5 = func_02047188(0);
    if (var_r5 == 0) {
        var_r5 = func_02047188(1);
    }
    func_0201c8c8(0, -0x1000, 1);
    func_0201c8c8(0, -0x1000, 0);
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x158), s32 *, 0x2C);
    if (temp_r0 != 0) {
        func_0207f174(temp_r0, &data_020cfb98, 0, 0, 0);
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x158), s32 *, 0x24);
    if (temp_r0_2 != 0) {
        func_0207f174(temp_r0_2, &data_020cfbac, 0, 0, 0);
    }
    func_0207f628(M2C_FIELD(arg0, s32 *, 0x160), &data_020cfbc0, 0x20, 0x20);
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x158), 1);
    M2C_FIELD(arg0, s8 *, 0x6F5) = 1;
    if (*(s32 *) 0x027FFC20 != 0) {
        data_020cfb54 = 0;
    }
    var_r4 = 1;
    if (((var_r5 == 0) || (data_020cfb54 != 0)) && (data_020bef74 != 1) && (data_020bef74 != 2)) {
        var_r4 = 0;
    }
    data_020cfb54 = 0;
    func_0201c8c8(0x4CC, 0, 1);
    temp_r8 = func_0201c8c8(0x4CC, 0, 0);
    if (func_0201c884(temp_r8) == 0) {
        do {
            func_0207c7f4(0);
        } while (func_0201c884(temp_r8) == 0);
    }
    func_02063678(0xB, -1);
    var_r8 = 0;
    do {
        func_0207c7f4(0);
        var_r8 += 1;
    } while (var_r8 < 0x30);
    func_0201c8c8(0x4CC, -0x1000, 1);
    temp_r8_2 = func_0201c8c8(0x4CC, -0x1000, 0);
    if (func_0201c884(temp_r8_2) == 0) {
        do {
            func_0207c7f4(0);
        } while (func_0201c884(temp_r8_2) == 0);
    }
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x158), 0);
    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x154), s32 *, 0x2C);
    if (temp_r0_3 != 0) {
        func_0207f174(temp_r0_3, &data_020cfbd4, 0, 0, 0);
    }
    temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x154), s32 *, 0x24);
    if (temp_r0_4 != 0) {
        func_0207f174(temp_r0_4, &data_020cfbe8, 0, 0, 0);
    }
    func_0207f628(M2C_FIELD(arg0, s32 *, 0x15C), &data_020cfbfc, 0x20, 0x20);
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x154), 1);
    M2C_FIELD(arg0, s8 *, 0x6F5) = 1;
    func_0201c8c8(0x4CC, 0, 1);
    temp_r8_3 = func_0201c8c8(0x4CC, 0, 0);
    if (func_0201c884(temp_r8_3) == 0) {
    loop_30:
        func_0207c7f4(0);
        if ((var_r4 == 0) || ((M2C_FIELD(data_020d6f64, u16 *, 2) == 0) && (M2C_FIELD(data_020d73d4, u8 *, 2) == 0))) {
            if (func_0201c884(temp_r8_3) != 0) {
                goto block_34;
            }
            goto loop_30;
        }
    } else {
    block_34:
        func_02063070(8, 1, 0);
        var_r8_2 = 0;
    loop_35:
        func_0207c7f4(0);
        if ((var_r4 == 0) || ((M2C_FIELD(data_020d6f64, u16 *, 2) == 0) && (M2C_FIELD(data_020d73d4, u8 *, 2) == 0))) {
            var_r8_2 += 1;
            if (var_r8_2 < 0x30) {
                goto loop_35;
            }
        }
    }
    func_0201c8c8(0x4CC, -0x1000, 1);
    temp_r8_4 = func_0201c8c8(0x4CC, -0x1000, 0);
    if (func_0201c884(temp_r8_4) == 0) {
        do {
            func_0207c7f4(0);
        } while (func_0201c884(temp_r8_4) == 0);
    }
    temp_r0_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x154), s32 *, 0x2C);
    if (temp_r0_5 != 0) {
        func_0207f174(temp_r0_5, &data_020cfc14, 0, 0, 0);
    }
    temp_r0_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x154), s32 *, 0x24);
    if (temp_r0_6 != 0) {
        func_0207f174(temp_r0_6, &data_020cfc2c, 0, 0, 0);
    }
    func_0207f628(M2C_FIELD(arg0, s32 *, 0x15C), &data_020cfc44, 0x20, 0x20);
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x154), 1);
    func_0201c8c8(0x4CC, 0, 1);
    temp_r8_5 = func_0201c8c8(0x4CC, 0, 0);
    if (func_0201c884(temp_r8_5) == 0) {
    loop_48:
        func_0207c7f4(0);
        if ((var_r4 == 0) || ((M2C_FIELD(data_020d6f64, u16 *, 2) == 0) && (M2C_FIELD(data_020d73d4, u8 *, 2) == 0))) {
            if (func_0201c884(temp_r8_5) != 0) {
                goto block_52;
            }
            goto loop_48;
        }
    } else {
    block_52:
        var_r8_3 = 0;
    loop_53:
        func_0207c7f4(0);
        if ((var_r4 == 0) || ((M2C_FIELD(data_020d6f64, u16 *, 2) == 0) && (M2C_FIELD(data_020d73d4, u8 *, 2) == 0))) {
            var_r8_3 += 1;
            if (var_r8_3 < 0x30) {
                goto loop_53;
            }
        }
    }
    func_0201c8c8(0x4CC, -0x1000, 1);
    temp_r8_6 = func_0201c8c8(0x4CC, -0x1000, 0);
    if (func_0201c884(temp_r8_6) == 0) {
        do {
            func_0207c7f4(0);
        } while (func_0201c884(temp_r8_6) == 0);
    }
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x154), 0);
    temp_r0_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x158), s32 *, 0x2C);
    if (temp_r0_7 != 0) {
        func_0207f174(temp_r0_7, &data_020cfc5c, 0, 0, 0);
    }
    temp_r0_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x158), s32 *, 0x24);
    if (temp_r0_8 != 0) {
        func_0207f174(temp_r0_8, &data_020cfc74, 0, 0, 0);
    }
    func_0207f628(M2C_FIELD(arg0, s32 *, 0x160), &data_020cfc8c, 0x20, 0x20);
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x158), 1);
    func_0201c8c8(0x4CC, 0, 1);
    temp_r8_7 = func_0201c8c8(0x4CC, 0, 0);
    if (func_0201c884(temp_r8_7) == 0) {
    loop_66:
        func_0207c7f4(0);
        if ((var_r4 == 0) || ((M2C_FIELD(data_020d6f64, u16 *, 2) == 0) && (M2C_FIELD(data_020d73d4, u8 *, 2) == 0))) {
            if (func_0201c884(temp_r8_7) != 0) {
                goto block_70;
            }
            goto loop_66;
        }
    } else {
    block_70:
        var_r8_4 = 0;
    loop_71:
        func_0207c7f4(0);
        if ((var_r4 == 0) || ((M2C_FIELD(data_020d6f64, u16 *, 2) == 0) && (M2C_FIELD(data_020d73d4, u8 *, 2) == 0))) {
            var_r8_4 += 1;
            if (var_r8_4 < 0x30) {
                goto loop_71;
            }
        }
    }
    func_0201c8c8(0x4CC, -0x1000, 1);
    temp_r7 = func_0201c8c8(0x4CC, -0x1000, 0);
    if (func_0201c884(temp_r7) == 0) {
        do {
            func_0207c7f4(0);
        } while (func_0201c884(temp_r7) == 0);
    }
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x158), 0);
    func_02051018(arg0);
    if ((var_r5 != 0) && (func_0204737c() == 0) && (func_02046b54(0) == 0) && (func_02046b54(1) == 0)) {
        temp_r0_9 = func_02082044(0x14);
        if (temp_r0_9 != NULL) {
            func_0207e900(temp_r0_9, 0, 0xC000, 0);
        }
        M2C_FIELD(arg0, void **, 0x14C) = temp_r0_9;
        func_0207dad8(M2C_FIELD(arg0, void **, 0x13C), M2C_FIELD(arg0, void **, 0x14C));
        temp_r0_10 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s32 *, 0x2C);
        if (temp_r0_10 != 0) {
            func_0207f134(temp_r0_10, 0, 0x40);
        }
        wf0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s32 *, 0x24), data_020d4534, 0, 0);
        func_0207dfe8(M2C_FIELD(arg0, void **, 0x13C), 1);
        func_0208300c(0, 1);
        func_0201c8c8(0, 0, 1);
        func_0201c8c8(0, 0, 0);
        temp_r0_12 = func_02082044(0x48);
        if (temp_r0_12 != NULL) {
            func_02085740(temp_r0_12, 0, 0x64);
        }
        M2C_FIELD(arg0, void **, 0x6FC) = temp_r0_12;
        temp_r0_13                      = func_02082044(0x40);
        if (temp_r0_13 != NULL) {
            func_02023404(temp_r0_13, M2C_FIELD(arg0, void **, 0x6FC), M2C_FIELD(arg0, void **, 0x13C), 1);
        }
        M2C_FIELD(arg0, void **, 0x6F8) = temp_r0_13;
        func_02023108(M2C_FIELD(arg0, void **, 0x6F8));
        func_020230f4(M2C_FIELD(arg0, void **, 0x6F8), *data_020cd74c, 1);
        func_020230d4(M2C_FIELD(arg0, void **, 0x6F8));
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6F8), s32 *, 0x24) != 0) {
            do {
                func_0207c7f4(0);
            } while (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6F8), s32 *, 0x24) != 0);
        }
        func_02046800();
        func_02046f1c(0);
        if (func_02046f10() == 0) {
            do {
                func_0207c7f4(0);
            } while (func_02046f10() == 0);
        }
        func_02046f1c(1);
        if (func_02046f10() == 0) {
            do {
                func_0207c7f4(0);
            } while (func_02046f10() == 0);
        }
        func_02082ffc(0);
        func_0207dfe8(M2C_FIELD(arg0, void **, 0x13C), 0);
        temp_r4 = M2C_FIELD(arg0, void **, 0x6F8);
        if (temp_r4 != NULL) {
            func_0202332c(temp_r4);
            func_02081f64(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x6F8) = NULL;
        temp_r4_2                       = M2C_FIELD(arg0, void **, 0x6FC);
        if (temp_r4_2 != NULL) {
            func_020856a8(temp_r4_2);
            func_02081f64(temp_r4_2);
        }
        temp_r4_3 = M2C_FIELD(arg0, void **, 0x14C);
        if (temp_r4_3 != NULL) {
            func_0207f230(temp_r4_3);
            func_02081f64(temp_r4_3);
        }
        func_0201c8c8(0, -0x1000, 1);
        func_0201c8c8(0, -0x1000, 0);
    }
    func_02085908(0);
    M2C_FIELD(arg0, s32 *, 0xEC) = 1;
}
