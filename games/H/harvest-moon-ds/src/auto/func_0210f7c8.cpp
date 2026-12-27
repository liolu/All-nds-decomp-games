/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VT {
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Base {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v6();
};
struct Cont {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s16 *v7(u32);
};
struct S {
    s16 a;
    s8 b;
    s8 c;
};
extern "C" {
extern s8 data_0217c7e8[];
extern void *data_02192db8;
}
struct Msg {
    s8 *p;
    s32 n;
    s8 rest[32];
    Msg(s32 q) {
        p = data_0217c7e8;
        n = q;
    }
};
extern "C" {
void func_020c2868(void *);
void func_0201ed5c(void *);
}
struct List {
    void *vt;
    Cont *c;
    s32 f8;
    inline List() {
        func_020c2868(this);
    }
    inline ~List() {
        func_0201ed5c(this);
    }
    inline u32 count() {
        return ((VT *) this)->v2();
    }
    inline s32 has(u32 i) {
        return i < count() ? 1 : 0;
    }
};
extern "C" M2C_UNK func_02002228(...);
static inline void Send(s32 h, s32 q) {
    Msg m(q);
    func_02002228(h, &m);
}
static inline u32 Now() {
    void *x;
    x = &data_02192db8;
    return ((VT *) &x)->v2();
}
extern "C" {
M2C_UNK func_02002228(...);
s32 func_020b0174(...);
s32 func_020c2e90(...);
M2C_UNK *func_020c49e0(...);
s32 func_020c4b38(...);
M2C_UNK func_020c4b50(void *, u32, u32, u32, s32, s32);
M2C_UNK func_020c4c4c(...);
M2C_UNK func_020ca0d4(...);
M2C_UNK func_020ca11c(...);
M2C_UNK func_020ca164(...);
M2C_UNK func_020ca1cc(...);
M2C_UNK func_020ca2ec(...);
s32 func_020ca354(...);
M2C_UNK func_020d0b30(...);
M2C_UNK func_020f1370(...);
M2C_UNK func_020f14cc(...);
void *func_020f3630(...);
M2C_UNK func_020f36fc(...);
M2C_UNK func_020f3728(...);
M2C_UNK func_020f3c7c(...);
M2C_UNK func_020f5f08(...);
M2C_UNK func_0210fe88(...);
M2C_UNK func_02111c74(...);
M2C_UNK func_02114c44(...);
s32 func_02115ac4(...);
M2C_UNK func_021175f0(...);
M2C_UNK func_02117d10(...);
M2C_UNK func_0211d550(...);
s32 func_021211a4(...);
M2C_UNK func_0212a5b8(...);
M2C_UNK func_0212f8cc(...);
M2C_UNK func_0212f92c(...);
extern const S data_0215be2c;
extern const u16 data_0215f2e0[][2];
extern u8 *data_021c8c5c;

void func_0210f7c8(u8 *arg0, M2C_UNK arg1) {
    M2C_UNK *var_r1;
    void *sp1C;
    s32 sp14[2];
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r5_2;
    s8 temp_r1_4;
    s8 temp_r5;
    s8 var_r6;
    u32 var_r4;
    u8 *temp_r1_2;
    u8 *temp_r1_5;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r4;
    u8 *temp_r4_2;

    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1E0), s16 *, 0x38F6) = 1;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1E0), s8 *, 0xC8A)   = 0;
    ((Base *) arg0)->v6();
    func_020ca164(0, 5);
    if (func_020ca354() == 0x21) {
        func_020ca2ec(0);
    } else {
        func_020ca164(0, 0);
    }
    func_020ca1cc();
    M2C_FIELD(arg0, s8 *, 0x335) = 0;
    temp_r5                      = M2C_FIELD(func_020f3630(arg0), s8 *, 5);
    temp_r4                      = M2C_FIELD(arg0, u8 **, 0x1DC);
    if (M2C_FIELD(temp_r4, s16 *, 0x10) != -1) {
        func_021175f0(arg0 + 0x98, temp_r4 + 0x10, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(arg0, u8 *, 0xAA) = (u8) (M2C_FIELD(arg0, u8 *, 0xAA) & ~1);
        func_0210fe88(arg0, temp_r5, 0x23, 0);
        func_02111c74(arg0, 1);
    }
    M2C_FIELD(arg0, s8 *, 0x647)  = 0x22;
    M2C_FIELD(arg0, s8 *, 0x646)  = 0x22;
    M2C_FIELD(arg0, s32 *, 0x650) = 0x4C;
    func_0212f8cc();
    func_0212f92c(0x28);
    func_0212f92c(0x46);
    if (M2C_FIELD(func_020f3630(arg0), s8 *, 4) == 0x38) {
        func_020f5f08(M2C_FIELD(arg0, s32 *, 0x204), 0x38, 1);
    } else {
        func_020f5f08(M2C_FIELD(arg0, s32 *, 0x204), 0x30, 1);
    }
    func_02114c44(arg0);
    func_020f14cc(arg0 + 0x248, M2C_FIELD(arg0, s32 *, 0x204));
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1DC), s16 *, 0x10) != -1) {
        if (func_02115ac4(arg0) == 1) {
            temp_r1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1DC), s32 *, 0x18);
            if ((temp_r1 != 0x35) && (temp_r1 != 0x36)) {
                func_020d0b30(M2C_FIELD(arg0, s32 *, 0x1EC), temp_r1);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1DC), s32 *, 0x18) = -1;
                temp_r4_2                                             = M2C_FIELD(arg0, u8 **, 0x1DC);
                *(S *) (temp_r4_2 + 0x10)                             = data_0215be2c;
                M2C_FIELD(arg0, s8 *, 0xFD)                           = 1;
                func_020f3c7c(M2C_FIELD(arg0, s32 *, 0xF8), 0);
                func_02111c74(arg0, 0);
                func_0210fe88(arg0, M2C_FIELD(func_020f3630(arg0), s8 *, 5), 0, 0);
                Send(M2C_FIELD(arg0, s32 *, 0x20C), 0xB);
            }
        } else if (func_02115ac4(arg0) == 0) {
            temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x98);
            if (M2C_FIELD(temp_r1_2, s16 *, 0) == 0x40) {
                M2C_FIELD(temp_r1_2, s16 *, 0) = 0x3F;
            }
            temp_r2 = M2C_FIELD(arg0, u8 **, 0x98);
            func_0211d550(arg0, M2C_FIELD(temp_r2, s16 *, 0), M2C_FIELD(temp_r2, s8 *, 2));
            M2C_FIELD(arg0, u8 *, 0xAA) = (u8) (M2C_FIELD(arg0, u8 *, 0xAA) | 1);
            func_02111c74(arg0, 1);
            func_0210fe88(arg0, M2C_FIELD(func_020f3630(arg0), s8 *, 5), 0x23, 0);
        }
        Send(M2C_FIELD(arg0, s32 *, 0x20C), 0xB);
    } else {
        func_02111c74(arg0, 0);
        func_0210fe88(arg0, M2C_FIELD(func_020f3630(arg0), s8 *, 5), 0, 0);
    }
    if (func_020b0174() == 2) {
        func_020f36fc(arg0, 0x6200);
    } else {
        func_020f36fc(arg0, 0x2F00);
    }
    func_020f3728(arg0, 0x4C00);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
    M2C_FIELD(arg0, s8 *, 0x31E) = 0;
    M2C_FIELD(arg0, s8 *, 0x31F) = 0;
    M2C_FIELD(arg0, s8 *, 0x320) = 0;
    M2C_FIELD(arg0, s8 *, 0x321) = 0;
    M2C_FIELD(arg0, s8 *, 0x322) = 0;
    sp1C                         = &data_02192db8;
    var_r6                       = Now() / 1500 % 24;
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1DC), u8 *, 3) >= 0x32U) {
        u32 h = ((VT *) &sp1C)->v2() / 36000 % 30;
        u32 d = (((VT *) &sp1C)->v2() / 1080000) & 3;
        u32 w = ((VT *) &sp1C)->v2() / 4320000;
        func_020c4b50(sp14, w, d, h, 8, 0);
        if (func_020c4b38(&sp1C, sp14) == 0) {
            var_r1 = sp14;
        } else {
            var_r1 = func_020c49e0(sp14, 1);
        }
        func_020c4c4c(&sp1C, var_r1);
    }
    temp_r1_4 = Now() / 1500 % 24;
    if (var_r6 != temp_r1_4) {
        do {
            func_0212a5b8(2);
            func_020f1370(0xB);
            var_r6 += 1;
        } while (var_r6 != temp_r1_4);
    }
    if (M2C_FIELD(data_021c8c5c, s32 *, 0xFC0) != -1) {
        func_02117d10(arg0 + 0x108, 0x17900, 0x22800, 1);
    }
    temp_r1_5 = data_021c8c5c + 0x8E3C;
    if (M2C_FIELD(temp_r1_5, u8 *, 4) != 0) {
        M2C_FIELD(temp_r1_5, s8 *, 5) = 0;
    } else {
        u16 pt[2];
        pt[1] = data_0215f2e0[61][1];
        pt[0] = data_0215f2e0[61][0];
        if ((func_020c2e90(pt) != 0) && (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1DC), s16 *, 0x10) != 0x187)) {
            M2C_FIELD(data_021c8c5c, u8 *, 0x8E41) = 0U;
        } else {
            M2C_FIELD(data_021c8c5c, u8 *, 0x8E41) = (u8) (M2C_FIELD(data_021c8c5c, u8 *, 0x8E41) + 1);
            temp_r2_2                              = data_021c8c5c + 0x8E3C;
            if ((u32) M2C_FIELD(temp_r2_2, u8 *, 5) > 5U) {
                M2C_FIELD(temp_r2_2, s32 *, 0x10)       = -1;
                M2C_FIELD(data_021c8c5c, s32 *, 0x8E50) = -1;
                M2C_FIELD(data_021c8c5c, u8 *, 0x8E41)  = 0U;
                M2C_FIELD(data_021c8c5c, s16 *, 0x8E42) = 0;
            }
        }
    }
    M2C_FIELD(data_021c8c5c, s8 *, 0x8E40) = 0;
    func_021211a4(arg1);
    func_020ca0d4();
    func_020ca11c(func_021211a4(arg1), 0);
    List list;
    var_r4 = 0;
    if (list.has(var_r4)) {
        do {
            if (*list.c->v7(var_r4) == 0x40) {
                *list.c->v7(var_r4) = 0x3F;
            }
            var_r4++;
        } while (list.has(var_r4));
    }
    Send(M2C_FIELD(arg0, s32 *, 0x20C), 0xB);
}
}
