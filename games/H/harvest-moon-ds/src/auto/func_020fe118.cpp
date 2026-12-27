/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" s32 func_02004b0c(...);
extern "C" s32 func_020c27a8(...);
extern "C" s32 func_020c4c9c(...);
extern "C" s32 func_020c5794(...);
extern "C" s32 func_020c57c4(...);
extern "C" s32 func_020cc2bc(...);
extern "C" s32 func_020f3610(...);
extern "C" s32 func_020f3630(...);
extern "C" s32 func_020f368c(...);
extern "C" s32 func_020f36c4(...);
extern "C" s32 func_020f36fc(...);
extern "C" s32 func_020f3728(...);
extern "C" s32 func_020f3b20(...);
extern "C" s32 func_020f3c1c(...);
extern "C" s32 func_020f3f00(...);
extern "C" s32 func_020f42f4(...);
extern "C" s32 func_020f7abc(...);
extern "C" s32 func_020feb9c(...);
extern "C" s32 func_020ff704(...);
extern "C" s32 func_020ff910(...);
extern "C" s32 func_020ffb50(...);
extern "C" s32 func_020ffc48(...);
extern "C" s32 func_02121114(...);
extern "C" s32 func_02121198(...);
extern "C" u8 data_02192db8[];
extern "C" u8 data_021c8c5c[];

typedef struct {
    s16 x, y;
    s32 pad[2];
} Rec;
typedef struct {
    s16 x, y;
    s32 pad;
} Pt;
struct Pnt {
    s16 x, y;
    s32 pad;
};
struct Node {
    s16 x, y;
    s32 pad;
    Pnt **pts;
};
struct St {
    s32 w0, w4;
    Node *tbl;
    u8 c, d, e, f;
};
struct ClockVT {
    virtual void d0();
    virtual void d1();
    virtual u32 get();
};
struct Tmp {
    void *vt;
    Tmp() {
        vt = data_02192db8;
    }
};
struct Tmp2 {
    void *vt;
    Tmp2() {
        vt = data_02192db8;
    }
    ~Tmp2() {}
};
static inline s32 CheckA(s32 a) {
    Tmp2 t;
    return func_020c4c9c(a);
}
static inline s32 CheckB(s32 o) {
    Tmp2 t;
    return func_020c4c9c(M2C_FIELD(o, u8 *, 0xA) != 0 ? M2C_FIELD(o, s32 *, 0xC) : (s32) M2C_FIELD(func_020f3610(o), s8 *, 4));
}
static inline u32 Clock() {
    Tmp x;
    return ((ClockVT *) &x)->get();
}

extern "C" s32 func_020fe118(s32 arg0, s32 arg1) {
    s32 temp_r11;
    s32 var_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r6;
    s16 temp_r0_8;
    s16 temp_r0_9;
    s32 temp_ip;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 temp_r3_13;
    s32 temp_r3_4;
    s32 temp_r3_6;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r8;
    s32 var_r0_2;
    s32 var_r0_3;
    u32 temp_r2;
    u8 temp_r0;
    u8 temp_r0_4;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r1_5;
    u8 temp_r1_7;
    u8 temp_r1_9;
    u8 temp_r2_4;
    u8 var_r0;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_12;
    s32 temp_r1_4;
    s32 temp_r1_6;
    s32 temp_r1_8;
    s32 temp_r2_3;
    s32 temp_r2_5;
    s32 temp_r2_6;
    s32 temp_r2_7;
    s32 temp_r3_10;
    s32 temp_r3_11;
    s32 temp_r3_12;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;

    var_r7 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r8 = M2C_FIELD(arg0, s32 *, 0x14);
    if (M2C_FIELD(arg0, St **, 0x84)->tbl == 0) {
        return 0;
    }
    var_r4 = func_020f3f00(arg0, arg1);
    if (var_r4 == 0) {
        var_r4 = func_02121114(arg1, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 46) {
        if ((func_020c5794(0x796) == 0) && (var_r7 == 0x26200) && (var_r8 == 0x20800)) {
            func_020c27a8();
            func_020c57c4(0x796);
        }
        if (M2C_FIELD(func_020f3630(arg0), s8 *, 4) == 0x40) {
            M2C_FIELD(arg0, u8 *, 8) = 1U;
            return 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0x2F && M2C_FIELD(arg1, s32 *, 0x364) == 0 && func_020cc2bc(arg0) != 0) {
        return 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 4) == 0x31) && (M2C_FIELD(arg0, s32 *, 0x3C) == 3)) {
        M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x70);
    if (temp_r0 == 7) {
        if (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x80), s32 *, 0x364) == 0) {
            M2C_FIELD(arg0, u8 *, 0x70) = 1U;
        }
        return 0;
    }
    if (temp_r0 == 6) {
        if (M2C_FIELD(arg0, s32 *, 0xC) != M2C_FIELD(var_r4, s32 *, 4)) {
            func_020f3b20(arg0, 0U, M2C_FIELD(func_020f3630(arg0), s8 *, 5));
            M2C_FIELD(arg0, s8 *, 0x1D) = 0;
            func_02004b0c(arg0 + 0x10);
        }
        return 0;
    }
    if (temp_r0 == 1) {
        temp_r11 = (Clock() / 1500) % 24;
        temp_r5  = (Clock() / 25) % 60;
        temp_r1  = M2C_FIELD(arg0, s32 *, 0x84);
        temp_r6  = *(s32 *) M2C_FIELD(((M2C_FIELD(temp_r1, u8 *, 0xE) * 0xC) + M2C_FIELD(temp_r1, s32 *, 8)), s32 *, 8) +
                  (M2C_FIELD(temp_r1, u8 *, 0xC) * 8);
        if ((M2C_FIELD(var_r4, s32 *, 4) != M2C_FIELD(func_020f3630(arg0), s8 *, 4)) &&
            (CheckA(M2C_FIELD((*(s32 *) data_021c8c5c), s8 *, 0xFE0)) != 0) &&
            (M2C_FIELD(func_02121198(arg1), u8 *, 0x645) != 0x16) && (M2C_FIELD(func_02121198(arg1), u8 *, 0x645) != 0x18)) {
            return 0;
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x74);
        if (temp_r0_4 != 0) {
            M2C_FIELD(arg0, u8 *, 0x74) = (u8) (temp_r0_4 - 1);
            return 0;
        }
        if (M2C_FIELD(var_r4, s32 *, 4) == M2C_FIELD(func_020f3630(arg0), s8 *, 4)) {
            if ((M2C_FIELD(arg0, s32 *, 0x78) != 0x55) && (M2C_FIELD(func_020f3630(arg0), s8 *, 5) == 2)) {
                func_020ffb50(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x78), 0);
                M2C_FIELD(arg0, s32 *, 0x78) = 0x55;
            }
            temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x78);
            if (temp_r2_2 == 0x55) {
                if ((M2C_FIELD(func_020f3630(arg0), s8 *, 5) == 0) &&
                    ((func_020f7abc(var_r4, (s32) M2C_FIELD(arg0, s32 *, 0x10) >> 0xB,
                                    (s32) M2C_FIELD(arg0, s32 *, 0x14) >> 0xB) &
                      0xF0) == 0x20)) {
                    func_020f3b20(arg0, 0U, M2C_FIELD(func_020f3630(arg0), s8 *, 5));
                    temp_r0_5 = func_020f42f4(M2C_FIELD(var_r4, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10),
                                              M2C_FIELD(arg0, s32 *, 0x14) - 0x1000, 0);
                    if (temp_r0_5 != 0) {
                        var_r0 = M2C_FIELD(temp_r0_5, u8 *, 6);
                    } else {
                        var_r0 = 0x55;
                    }
                    M2C_FIELD(arg0, s32 *, 0x78) = (s32) var_r0;
                    M2C_FIELD(arg0, u8 *, 0x74)  = 0xFU;
                    M2C_FIELD(arg0, u8 *, 0x75)  = 0U;
                }
            } else if (M2C_FIELD(arg0, u8 *, 0x75) == 0) {
                func_020ffb50(arg0, arg1, temp_r2_2, 1);
                M2C_FIELD(arg0, u8 *, 0x74) = 0x28U;
                M2C_FIELD(arg0, u8 *, 0x75) = 1U;
            }
        }
        if ((var_r7 == (M2C_FIELD(temp_r6, s16 *, 0) << 8)) && (var_r8 == (M2C_FIELD(temp_r6, s16 *, 2) << 8))) {
            if ((M2C_FIELD(arg0, u8 *, 8) == 0) && (M2C_FIELD(arg0, u8 *, 9) == 0)) {

            } else {
                func_020f3b20(arg0, M2C_FIELD(temp_r6, u8 *, 5), M2C_FIELD(temp_r6, s8 *, 4));
                if (M2C_FIELD(temp_r6, u8 *, 5) == 3) {
                    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
                }
            }
            temp_r2_3                         = M2C_FIELD(arg0, s32 *, 0x84);
            M2C_FIELD(temp_r2_3, s16 *, 0x10) = (s16) (M2C_FIELD(temp_r2_3, s16 *, 0x10) + 1);
            temp_r3_2                         = M2C_FIELD(arg0, s32 *, 0x84);
            if ((s32) M2C_FIELD(temp_r3_2, s16 *, 0x10) > (s32) (M2C_FIELD(temp_r6, s16 *, 6) * 0x3C)) {
                temp_r0_6 = M2C_FIELD(temp_r3_2, u8 *, 0xD);
                if (temp_r0_6 == 1) {
                    if (func_020ffc48(arg0, temp_r11, temp_r5) != 0) {
                        temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x84);
                        temp_r1_2 = M2C_FIELD(temp_r3_3, u8 *, 0xE);
                        if ((s32) temp_r1_2 < (s32) (M2C_FIELD(temp_r3_3, u8 *, 0xF) - 1)) {
                            M2C_FIELD(temp_r3_3, u8 *, 0xE) = (u8) (temp_r1_2 + 1);
                            func_020feb9c(arg0, arg1);
                            M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x84), s16 *, 0x10) = 0;
                            return 0;
                        }
                    }
                    goto block_99;
                }
                temp_r1_3 = M2C_FIELD(temp_r3_2, u8 *, 0xC);
                if ((s32) temp_r1_3 < (s32) (temp_r0_6 - 1)) {
                    if (temp_r1_3 == 0) {
                        if (CheckB(arg0) != 0) {
                            if (M2C_FIELD(var_r4, s32 *, 4) != M2C_FIELD(func_020f3630(arg0), s8 *, 4)) {
                                temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x84);
                                if ((((St *) temp_r1_4)->tbl[((St *) temp_r1_4)->e + 1].x != -1) &&
                                    (((St *) temp_r1_4)->tbl[((St *) temp_r1_4)->e + 1].y != -1) &&
                                    (func_020ffc48(arg0, temp_r11, temp_r5) != 0)) {
                                    temp_r3_5 = M2C_FIELD(arg0, s32 *, 0x84);
                                    temp_r1_5 = M2C_FIELD(temp_r3_5, u8 *, 0xE);
                                    if ((s32) temp_r1_5 < (s32) (M2C_FIELD(temp_r3_5, u8 *, 0xF) - 1)) {
                                        M2C_FIELD(temp_r3_5, u8 *, 0xE) = (u8) (temp_r1_5 + 1);
                                        func_020feb9c(arg0, arg1);
                                        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x84), s16 *, 0x10) = 0;
                                        return 0;
                                    }
                                }
                            }
                            goto block_82;
                        }
                        temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x84);
                        if ((((St *) temp_r1_6)->tbl[((St *) temp_r1_6)->e + 1].x != -1) &&
                            (((St *) temp_r1_6)->tbl[((St *) temp_r1_6)->e + 1].y != -1) &&
                            (func_020ffc48(arg0, temp_r11, temp_r5) != 0)) {
                            temp_r3_7 = M2C_FIELD(arg0, s32 *, 0x84);
                            temp_r1_7 = M2C_FIELD(temp_r3_7, u8 *, 0xE);
                            if ((s32) temp_r1_7 < (s32) (M2C_FIELD(temp_r3_7, u8 *, 0xF) - 1)) {
                                M2C_FIELD(temp_r3_7, u8 *, 0xE) = (u8) (temp_r1_7 + 1);
                                func_020feb9c(arg0, arg1);
                                M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x84), s16 *, 0x10) = 0;
                                return 0;
                            }
                        }
                        goto block_82;
                    }
                block_82:
                    temp_r1_8                       = M2C_FIELD(arg0, s32 *, 0x84);
                    M2C_FIELD(temp_r1_8, u8 *, 0xC) = (u8) (M2C_FIELD(temp_r1_8, u8 *, 0xC) + 1);
                    goto block_99;
                }
                temp_r0_7 = M2C_FIELD(temp_r3_2, u8 *, 0xE);
                if ((((St *) temp_r3_2)->tbl[((St *) temp_r3_2)->e + 1].x == -1) &&
                    (((St *) temp_r3_2)->tbl[((St *) temp_r3_2)->e + 1].y == -1)) {
                    if ((s32) temp_r0_7 < (s32) (M2C_FIELD(temp_r3_2, u8 *, 0xF) - 1)) {
                        M2C_FIELD(temp_r3_2, u8 *, 0xE) = (u8) (temp_r0_7 + 1);
                        func_020feb9c(arg0, arg1);
                    }
                } else {
                    var_r6 = 0;
                    if ((CheckB(arg0) != 0) && (M2C_FIELD(var_r4, s32 *, 4) != M2C_FIELD(func_020f3630(arg0), s8 *, 4))) {
                        var_r6 = 1;
                    }
                    if (var_r6 != 0) {
                        if (func_020ffc48(arg0, temp_r11, temp_r5) != 0) {
                            temp_r3_8 = M2C_FIELD(arg0, s32 *, 0x84);
                            temp_r1_9 = M2C_FIELD(temp_r3_8, u8 *, 0xE);
                            if ((s32) temp_r1_9 < (s32) (M2C_FIELD(temp_r3_8, u8 *, 0xF) - 1)) {
                                M2C_FIELD(temp_r3_8, u8 *, 0xE) = (u8) (temp_r1_9 + 1);
                                func_020feb9c(arg0, arg1);
                            }
                        } else {
                            M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x84), u8 *, 0xC) = 0U;
                        }
                    } else {
                        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x84), u8 *, 0xC) = 0U;
                    }
                }
            block_99:
                M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x84), s16 *, 0x10) = 0;
                goto block_137;
            }
            goto block_137;
        }
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x84), s16 *, 0x10) = 0;
        temp_r0_8                                            = M2C_FIELD(temp_r6, s16 *, 0);
        temp_r1_10                                           = temp_r0_8 << 8;
        if (var_r7 != (temp_r0_8 << 8)) {
            if (var_r7 > (s32) (temp_r1_10 + 0x100)) {
                var_r7 -= 0x100;
                if ((M2C_FIELD(arg0, u8 *, 8) == 0) && (M2C_FIELD(arg0, u8 *, 9) == 0)) {

                } else {
                    func_020f3b20(arg0, 1U, 3);
                }
            } else if (var_r7 < (s32) (temp_r1_10 - 0x100)) {
                var_r7 += 0x100;
                if ((M2C_FIELD(arg0, u8 *, 8) == 0) && (M2C_FIELD(arg0, u8 *, 9) == 0)) {

                } else {
                    func_020f3b20(arg0, 1U, 1);
                }
            } else {
                var_r7 = temp_r1_10;
            }
        }
        temp_r0_9  = M2C_FIELD(temp_r6, s16 *, 2);
        temp_r1_11 = temp_r0_9 << 8;
        if (var_r8 != (temp_r0_9 << 8)) {
            if (var_r8 > (s32) (temp_r1_11 + 0x100)) {
                var_r8 -= 0x100;
                if ((M2C_FIELD(arg0, u8 *, 8) == 0) && (M2C_FIELD(arg0, u8 *, 9) == 0)) {

                } else {
                    func_020f3b20(arg0, 1U, 0);
                }
            } else if (var_r8 < (s32) (temp_r1_11 - 0x100)) {
                var_r8 += 0x100;
                if ((M2C_FIELD(arg0, u8 *, 8) == 0) && (M2C_FIELD(arg0, u8 *, 9) == 0)) {

                } else {
                    func_020f3b20(arg0, 1U, 2);
                }
            } else {
                var_r8 = temp_r1_11;
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0x7E) != 0) {
            func_020f3b20(arg0, 0U, M2C_FIELD(func_020f3630(arg0), s8 *, 5));
            temp_r2_5                         = M2C_FIELD(arg0, s32 *, 0x84);
            M2C_FIELD(temp_r2_5, u16 *, 0x14) = (u16) (M2C_FIELD(temp_r2_5, u16 *, 0x14) + 1);
            temp_r3_9                         = M2C_FIELD(arg0, s32 *, 0x84);
            if ((u32) M2C_FIELD(temp_r3_9, u16 *, 0x14) > 0x2EEU) {
                M2C_FIELD(temp_r3_9, u16 *, 0x14) = 0U;
                M2C_FIELD(arg0, u16 *, 0x7E)      = 0U;
                func_020f3c1c(arg0, 1);
            }
            if ((s32) (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x84), u16 *, 0x14) - M2C_FIELD(arg0, u16 *, 0x72)) > 0x12C) {
                M2C_FIELD(arg0, u16 *, 0x7E) = 0U;
            }
        } else if (func_020ff704(arg0) == 0) {
            if (func_020ff910(arg0) == 0) {
                func_020f36fc(arg0, var_r7);
                func_020f3728(arg0, var_r8);
            } else {
                temp_r2_6                         = M2C_FIELD(arg0, s32 *, 0x84);
                M2C_FIELD(temp_r2_6, u16 *, 0x14) = (u16) (M2C_FIELD(temp_r2_6, u16 *, 0x14) + 1);
                temp_r3_10                        = M2C_FIELD(arg0, s32 *, 0x84);
                if ((u32) M2C_FIELD(temp_r3_10, u16 *, 0x14) > 0x2EEU) {
                    M2C_FIELD(temp_r3_10, u16 *, 0x14) = 0U;
                    func_020f3c1c(arg0, 1);
                }
            }
        } else {
            temp_r2_7                         = M2C_FIELD(arg0, s32 *, 0x84);
            M2C_FIELD(temp_r2_7, u16 *, 0x14) = (u16) (M2C_FIELD(temp_r2_7, u16 *, 0x14) + 1);
            temp_r3_11                        = M2C_FIELD(arg0, s32 *, 0x84);
            if ((u32) M2C_FIELD(temp_r3_11, u16 *, 0x14) > 0x2EEU) {
                M2C_FIELD(temp_r3_11, u16 *, 0x14) = 0U;
                func_020f3c1c(arg0, 1);
            }
        }
    }
block_137:
    if (M2C_FIELD(arg0, s32 *, 4) == 0x31) {
        temp_r3_12 = M2C_FIELD(arg0, s32 *, 0x84);
        if ((((St *) temp_r3_12)->tbl[((St *) temp_r3_12)->e].pts[0][((St *) temp_r3_12)->c].x == -1) &&
            (((St *) temp_r3_12)->tbl[((St *) temp_r3_12)->e].pts[0][((St *) temp_r3_12)->c].y == -1)) {
            temp_r1_12 = (*(s32 *) data_021c8c5c) + 0x61EC;
            if (((u32) (M2C_FIELD(temp_r1_12, u16 *, 0x30) << 0x1F) >> 0x1F) != 0) {
                func_020f368c(arg0, ((M2C_FIELD(temp_r1_12, u8 *, 0x32) + 1) * 0x10) + 0xC);
                func_020f36c4(arg0, ((M2C_FIELD((*(s32 *) data_021c8c5c), u8 *, 0x621F) + 4) * 0x10) - 8);
                func_020f3b20(arg0, 3U, M2C_FIELD(func_020f3630(arg0), s8 *, 5));
                M2C_FIELD(arg0, s8 *, 0x1D) = 0;
            }
        }
    }
    return 1;
}
