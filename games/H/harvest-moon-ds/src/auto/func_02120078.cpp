/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct ClockVT {
    virtual void d0();
    virtual void d1();
    virtual u32 get();
};
struct W {
    u8 pad[0x38F6];
    u16 count, toggle;
};
struct VObj {
    virtual s32 v0(void *);
    virtual s32 v1(void *);
    virtual s32 v2(void *);
    virtual s32 v3(void *);
    virtual s32 v4(void *);
    virtual s32 v5(void *);
    virtual s32 v6(void *);
    virtual s32 v7(void *);
    virtual s32 v8(void *);
};
struct Cal {
    u8 p0[3];
    u8 day;
    u8 p4[0x19];
    u8 len;
};
struct Tmp {
    void *vt;
};
extern "C" {
s32 func_020020b0(void *, void *);
void func_020020e4(u8 *, u8 *);
void func_0200212c(void *, void *);
void func_020a2350(void *);
void func_020c4bf0(void *);
s32 func_020c4c9c(int);
s32 func_020c5794(int);
s32 func_020c5d38(void);
s32 func_020c7660(int);
void func_020c9acc(void);
void func_020ca0c8(int);
void func_020ca0d4(int);
void func_020ca11c(int, int);
void func_020ca164(int, int);
void func_020ca1cc(void);
void func_020ca2ec(int);
void func_020ca324(int, int);
s32 func_020ca354(void);
void func_020cae50(void *);
void func_020d09c4(void *, void *);
void func_020d0a08(void *, void *);
void func_020e1654(void *, void *);
void func_020e2090(void *, void *);
void func_020e9b2c(void *, void *);
void func_020e9b74(void *, void *);
void func_020ea6b8(void *, void *);
void func_020ea700(void *, void *);
void *func_020f3610(void *);
void func_020f5c24(void *);
void func_020faa5c(void *);
void func_020faba4(void *, void *);
void func_020fc7bc(void *, void *);
void func_020fc844(void *, void *);
void func_02101658(void *);
void func_02111c58(void *);
void func_02120934(void *, void *);
void func_021217b0(void *);
void func_0212923c(void *);
void func_0212a954(void *, void *);
void func_0212a99c(void *, void *);
void func_0212d770(s8 *, s8 *, s32, s32);
void func_0212d790(s8 *, s32, s32);
void func_0212d930(s8 *);
void func_0212fe94(void *, int, int, int, int, int, int, int, int);
void func_0212ff60(void *);
s32 func_0212ffc8(void *);
void func_0213e8cc(int, int, int);
void func_02140988(void *, int);
void func_0214129c(int, void *, int, int);
void func_021416e8(void *, void *, int);
extern M2C_UNK data_02192db8;
extern u16 data_021c8cd6;
extern M2C_UNK data_022beb04;
struct Hooks {
    s8 flag;
    void (*f4)(u8 *);
    void (*f8)(u8 *);
    void (*fC)(u8 *);
};
extern Hooks data_022c3f70;
extern s8 data_022c3f8c[];
extern s8 data_022c438c[];
extern s8 data_022c4ccc[];

void func_02120078(u8 *arg0) {
    Tmp sp14;
    s32 temp_r0;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_9;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 var_r0;
    s32 var_r1;
    s32 var_r8;
    s32 var_r8_2;
    u16 temp_r0_2;
    u16 temp_r0_4;
    u8 temp_r0_3;
    u8 var_r3;
    void *temp_r0_8;

    if ((data_021c8cd6 & 8) && (M2C_FIELD(((VObj *) (arg0 + 0x36A8))->v8(0), s32 *, 4) != 0x66) && (func_020c7660(1) == 0)) {
        if ((func_020c7660(0) == 0) && (M2C_FIELD(arg0, u8 *, 0x38F1) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x38F0) ^ 1) {
                var_r3 = 1;
            } else {
                var_r3 = 0;
            }
            M2C_FIELD(arg0, u8 *, 0x38F0) = var_r3;
            func_020ca164(0, 5);
            func_020ca11c(0x6C, 4);
            if (arg0[0x38F0] != 0) {
                func_021416e8((void *) 0x04000050, arg0 + 0x38F2, 2);
                func_021416e8((void *) 0x04001050, arg0 + 0x38F4, 2);
                func_0213e8cc(0x04000050, 0x1F, -4);
                func_0213e8cc(0x04001050, 0x1F, -4);
                func_020ca0c8(0x20);
            } else {
                func_021416e8(arg0 + 0x38F2, (void *) 0x04000050, 2);
                func_021416e8(arg0 + 0x38F4, (void *) 0x04001050, 2);
                func_020ca0c8(0x7F);
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x38F0) != 0) {
        return;
    }
    func_02140988(data_022c3f8c, 0x400);
    func_0214129c(3, data_022c3f8c, 0xC0, 0x400);
    func_02140988(data_022c438c, 0x400);
    func_0214129c(3, data_022c438c, 0xC0, 0x400);
    if (func_020c5794(0x76A) != 0) {
        func_020020b0(arg0 + 0x367C, arg0);
        func_0212d770(data_022c4ccc, data_022c438c, 0x80, 0);
        func_0212d790(data_022c4ccc, 0, 0);
        func_020020e4(arg0 + 0x367C, arg0);
        func_0212d930(data_022c4ccc);
        return;
    }
    func_020a2350(arg0 + 0x36B4);
    if (M2C_FIELD(arg0, u8 *, 0x36A4) != 0) {
        temp_r4 = func_020020b0(arg0 + 0x367C, arg0);
        func_0212d770(data_022c4ccc, data_022c3f8c, 0x80, 1);
        func_0212d790(data_022c4ccc, 0, 0);
        func_0200212c(arg0 + 0x367C, arg0);
        func_0212d930(data_022c4ccc);
        func_0212d770(data_022c4ccc, data_022c438c, 0x80, 0);
        func_0212d790(data_022c4ccc, 0, 0);
        func_020020e4(arg0 + 0x367C, arg0);
        func_0212d930(data_022c4ccc);
        if (temp_r4 != 0) {
            return;
        }
        func_0212ff60(arg0 + 8);
        return;
    }
    if (func_020020b0(arg0 + 0x367C, arg0) == 0) {
        if (func_0212ffc8(arg0 + 8) == 0) {
            data_022c3f70.flag = 0;
            if ((M2C_FIELD(arg0, u8 *, 0xC88) == 0) && (M2C_FIELD(arg0, u8 *, 0xC89) == 0)) {
                ((VObj *) (arg0 + 0x5CC))->v2(arg0);
            }
            func_020fc7bc(arg0 + 0x323C, arg0);
            func_020d09c4(arg0 + 0x35C4, arg0);
            ((VObj *) (arg0 + 0x35F0))->v2(arg0);
            func_0212a99c(arg0 + 0x35E8, arg0);
            func_020e2090(arg0 + 0x3310, arg0);
            func_020e9b74(arg0 + 0x3470, arg0);
            func_020ea700(arg0 + 0x3670, arg0);
            sp14.vt   = &data_02192db8;
            temp_r0   = ((ClockVT *) &sp14)->get();
            temp_r4_2 = ((u32) temp_r0 / 25) % 60;
            if (M2C_FIELD(arg0, s32 *, 0x364) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x5D6) != 0) {
                    var_r0 = M2C_FIELD(arg0, s32 *, 0x5D8);
                } else {
                    var_r0 = (s32) M2C_FIELD(func_020f3610(arg0 + 0x5CC), s8 *, 4);
                }
                if (func_020c4c9c(var_r0) == 0) {
                    temp_r0_2 = *(u16 *) (arg0 + 0x38F6);
                    if (temp_r0_2 == 0) {
                        *(u16 *) (arg0 + 0x38F8) = (u16) (*(u16 *) (arg0 + 0x38F8) ^ 1);
                        if (*(u16 *) (arg0 + 0x38F8) != 0) {
                            func_020c4bf0(&sp14);
                        }
                    } else {
                        var_r8 = 0;
                        if ((s32) temp_r0_2 > 0) {
                            do {
                                func_020c4bf0(&sp14);
                                var_r8 += 1;
                            } while (var_r8 < (s32) * (u16 *) (arg0 + 0x38F6));
                        }
                    }
                } else {
                    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xC11);
                    if ((temp_r0_3 != 0x16) && (temp_r0_3 != 0x18)) {

                    } else {
                        temp_r0_4 = *(u16 *) (arg0 + 0x38F6);
                        if (temp_r0_4 == 0) {
                            *(u16 *) (arg0 + 0x38F8) = (u16) (*(u16 *) (arg0 + 0x38F8) ^ 1);
                            if (*(u16 *) (arg0 + 0x38F8) != 0) {
                                func_020c4bf0(&sp14);
                            }
                        } else {
                            var_r8_2 = 0;
                            if ((s32) temp_r0_4 > 0) {
                                do {
                                    func_020c4bf0(&sp14);
                                    var_r8_2 += 1;
                                } while (var_r8_2 < (s32) * (u16 *) (arg0 + 0x38F6));
                            }
                        }
                    }
                }
            }
            temp_r0_5 = ((ClockVT *) &sp14)->get();
            temp_r5   = ((u32) temp_r0_5 / 25) % 60;
            if (temp_r4_2 != temp_r5) {
                temp_r0_6 = ((ClockVT *) &sp14)->get();
                var_r1    = ((u32) temp_r0_6 / 1500) % 24;
                if ((var_r1 == 0x14) && (temp_r5 == 0)) {
                    temp_ret = func_020c5d38();
                    if (temp_ret != 1) {
                        temp_ret_2 = func_020c5d38();
                        if (temp_ret_2 != 3) {
                            temp_ret_3 = func_020c5d38();
                            if (temp_ret_3 != 4) {
                                temp_r0_7 = func_020ca354();
                                if ((temp_r0_7 != 0x14) && (temp_r0_7 != 0x15) && (temp_r0_7 != 0x16) && (temp_r0_7 != 0x17) &&
                                    (temp_r0_7 != 0x18) && (temp_r0_7 != 0x19) && (temp_r0_7 != 0x1A) && (temp_r0_7 != 0x1B) &&
                                    (temp_r0_7 != 0x1C) && (temp_r0_7 != 0x1D) && (temp_r0_7 != 0x1E) && (temp_r0_7 != 0x1F) &&
                                    (temp_r0_7 != 0x20) && (temp_r0_7 != 0x21) && (temp_r0_7 != 0x22) && (temp_r0_7 != 0x23) &&
                                    (temp_r0_7 != 0x24) && (temp_r0_7 != 0x25) && (temp_r0_7 != 0x2E) && (temp_r0_7 != 0x2F) &&
                                    (temp_r0_7 != 0x26) && (temp_r0_7 != 0x27) && (temp_r0_7 != 0x28) && (temp_r0_7 != 0x29) &&
                                    (temp_r0_7 != 0x30) && (temp_r0_7 != 8)) {
                                    if (temp_r0_7 == 0x21) {
                                        func_020ca2ec(0);
                                    } else {
                                        func_020ca164(0, 0);
                                    }
                                    func_020ca1cc();
                                    func_020ca0d4(8);
                                    func_020ca11c(8, 0);
                                }
                                temp_r0_8 = M2C_FIELD(arg0, void **, 0x7A8);

                                if (((Cal *) temp_r0_8)->len / 5 * 4 <= ((Cal *) temp_r0_8)->day) {
                                    func_020ca324(0, -0x20);
                                }
                            }
                        }
                    }
                }
            }
            if (temp_r4_2 != temp_r5) {
                temp_r0_9 = ((ClockVT *) &sp14)->get();
                var_r1    = ((u32) temp_r0_9 / 1500) % 24;
                if ((var_r1 == 6) && (temp_r5 == 0)) {
                    goto block_96;
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0xC8A) != 0) {
            block_96:
                func_0212fe94(arg0 + 8, 0x446, 0, 0, 0, 0, 0, 0, 0);
            }
        } else {
            data_022c3f70.flag = 1;
        }
        func_0212ff60(arg0 + 8);
        if ((M2C_FIELD(arg0, u8 *, 0xC88) == 0) && (M2C_FIELD(arg0, u8 *, 0xC89) == 0)) {
            ((VObj *) (arg0 + 0x5CC))->v3(arg0);
        }
    }
    if (func_0212ffc8(arg0 + 8) == 0) {
        func_02111c58(arg0 + 0x5CC);
    }
    func_020d0a08(arg0 + 0x35C4, arg0);
    func_020fc844(arg0 + 0x323C, arg0);
    func_02101658(arg0 + 0x394);
    ((VObj *) (arg0 + 0x35F0))->v3(arg0);
    func_0212a954(arg0 + 0x35E8, arg0);
    func_020e1654(arg0 + 0x3310, arg0);
    func_020e9b2c(arg0 + 0x3470, arg0);
    func_020ea6b8(arg0 + 0x3670, arg0);
    func_020f5c24(arg0 + 0xC8C);
    func_020faba4(arg0 + 0x3678, arg0 + 0xC8C);
    func_020cae50(&data_022beb04);
    func_0212923c(arg0);
    data_022c3f70.f4(arg0);
    func_0212d770(data_022c4ccc, data_022c3f8c, 0x80, 1);
    func_0212d790(data_022c4ccc, (s32) M2C_FIELD(arg0, s32 *, 0xC94) >> 8, (s32) M2C_FIELD(arg0, s32 *, 0xC98) >> 8);
    func_02120934(arg0, arg0 + 0xC8C);
    func_021217b0(arg0);
    func_020faa5c(arg0 + 0xC8C);
    data_022c3f70.fC(arg0);
    func_0212d930(data_022c4ccc);
    func_0212d770(data_022c4ccc, data_022c438c, 0x80, 0);
    func_0212d790(data_022c4ccc, 0, 0);
    func_020020e4(arg0 + 0x367C, arg0);
    func_0212d930(data_022c4ccc);
    func_020c9acc();
}
}
