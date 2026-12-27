#include "m2c.h"
extern "C" {
struct W {
    u32 unk_0 : 16;
    u32 a : 3;
    u32 unk_19 : 3;
    u32 b : 3;
    u32 unk_25 : 7;
};
struct F0 {
    u8 a : 1;
    u8 b : 1;
    u8 c : 1;
};
struct F14 {
    u8 lo : 3;
    u8 hi : 5;
};
struct F15 {
    u8 lo : 2;
    u8 mid : 5;
};
struct F16 {
    u16 lo : 5;
    u16 mid : 6;
};
struct F12 {
    u16 unk_0 : 12;
    u16 v : 1;
};
struct U31 {
    u32 v : 31;
};
struct A50 {
    u32 b0 : 2;
    u32 unk_2 : 8;
    u32 b10 : 2;
    u32 unk_12 : 2;
    u32 b14 : 2;
    u32 unk_16 : 2;
    u32 b18 : 2;
    u32 b20 : 2;
    u32 b22 : 2;
    u32 unk_24 : 4;
    u32 b28 : 2;
};
struct A54 {
    u32 unk_0 : 10;
    u32 b10 : 2;
    u32 unk_12 : 6;
    u32 b18 : 2;
};
struct A58 {
    u32 b0 : 2;
    u32 unk_2 : 6;
    u32 b8 : 2;
    u32 unk_10 : 12;
    u32 b22 : 2;
};
struct A24 {
    u32 unk_0 : 16;
    u32 b16 : 2;
    u32 b18 : 2;
    u32 b20 : 2;
    u32 b22 : 2;
    u32 b24 : 2;
};
struct A4C {
    u32 unk_0 : 15;
    u32 b15 : 2;
    u32 unk_17 : 10;
    u32 b27 : 2;
};
struct A94 {
    u32 unk_0 : 20;
    u32 v20 : 8;
};
struct A98 {
    u32 v0 : 8;
    u32 v8 : 8;
    u32 v16 : 8;
    u32 v24 : 8;
};
struct A9C {
    u32 v0 : 8;
    u32 unk_8 : 18;
    u32 b26 : 1;
    u32 b27 : 1;
};
struct R {
    s32 f0;
    s32 f4;
};
struct G {
    u8 unk_0[0x8E54];
    R r;
};
extern s8 *data_021c8c5c;
s32 func_020a2fb4(void *, s32 *);
u8 *func_020c8b1c(s32);
s32 func_02147d58(s32, u8 *, s32);
void func_02140988(u8 *, s32);
s32 func_020c4964(s32, s32, s32, s32, s32);
void func_020c40dc(s32, u8 *);
void func_0211f678(s32);
void func_0211f640(s32);
void func_020c8b34(u8 *);
static inline R *gr() {
    return (R *) (data_021c8c5c + 0x8E54);
}
static inline u32 days(u8 *p) {
    u32 d = ((F14 *) (p + 0x14))->hi * 7 + ((F14 *) (p + 0x14))->lo;
    return d ? d - 1 : 0;
}
}
struct H {
    static s32 all(u8 *p) {
        for (s32 i = 0; i < 0x80; i++) {
            if (((F12 *) (p + 0x2266 + i * 0x14))->v == 0) {
                return 0;
            }
        }
        return 1;
    }
};
extern "C" {
void func_020a297c(void *self) {
    s32 h = 0;
    if (func_020a2fb4(self, &h) == 0) {
        return;
    }
    u8 *p = func_020c8b1c(0x3B48);
    if (func_02147d58(h, p, 0x3B48) != 0) {
        func_02140988(p, 0x3B48);
        u8 *r5;
        u8 *r6;
        R *r7;
        r7     = gr();
        r5     = p + 0x1CE8;
        r6     = p + 0x2160;
        r7->f0 = func_020c4964(days(p), ((F15 *) (p + 0x15))->lo, ((F15 *) (p + 0x15))->mid, ((F16 *) (p + 0x16))->lo,
                               ((F16 *) (p + 0x16))->mid);
        func_020c40dc(0x23, p + 0x1BEC);
        func_020c40dc(0x24, r5 + 0x18);
        func_020c40dc(0x25, p + 0x2230);
        if (((W *) (r5 + 0x104))->b >= 5) {
            func_0211f678(0);
        }
        if (((W *) (r5 + 0x98))->b >= 5) {
            func_0211f678(1);
        }
        if (((W *) (r5 + 0x24C))->b >= 5) {
            func_0211f678(2);
        }
        if (((W *) (r5 + 0x20C))->b >= 5) {
            func_0211f678(3);
        }
        if (((W *) (r5 + 0x28C))->b >= 5) {
            func_0211f678(4);
        }
        if (((W *) (r5 + 0x104))->a >= 6) {
            func_0211f678(0xB);
            r7->f4 = 0x11F;
        }
        if (((W *) (r5 + 0x98))->a >= 6) {
            func_0211f678(0xC);
            r7->f4 = 0x11D;
        }
        if (((W *) (r5 + 0x98))->a >= 6) {
            func_0211f678(0xD);
            r7->f4 = 0x11C;
        }
        if (((W *) (r5 + 0x20C))->a >= 6) {
            func_0211f678(0xE);
            r7->f4 = 0x11E;
        }
        if (((W *) (r5 + 0x28C))->a >= 6) {
            func_0211f678(0xF);
            r7->f4 = 0x11B;
        }
        if (((A50 *) (r6 + 0x50))->b28 != 0) {
            func_0211f678(0x10);
            r7->f4 = 0x120;
        }
        if (((A58 *) (r6 + 0x58))->b8 != 0) {
            func_0211f678(0x11);
            r7->f4 = 0x121;
        }
        if (((A54 *) (r6 + 0x54))->b18 != 0) {
            func_0211f678(0x12);
            r7->f4 = 0x122;
        }
        if (((A24 *) (r6 + 0x24))->b24 != 0) {
            func_0211f678(0x19);
        }
        if (((A24 *) (r6 + 0x24))->b22 != 0) {
            func_0211f678(0x1A);
        }
        if (((A24 *) (r6 + 0x24))->b18 != 0) {
            func_0211f678(0x1B);
        }
        if (((A24 *) (r6 + 0x24))->b20 != 0) {
            func_0211f678(0x1C);
        }
        if (((A24 *) (r6 + 0x24))->b16 != 0) {
            func_0211f678(0x1D);
        }
        if (((A54 *) (r6 + 0x54))->b10 != 0) {
            func_0211f678(0x1E);
        }
        if (((A58 *) (r6 + 0x58))->b22 != 0) {
            func_0211f678(0x1F);
        }
        if (((A58 *) (r6 + 0x58))->b0 != 0) {
            func_0211f678(0x20);
        }
        if (days(p) >= 0xC8) {
            func_0211f678(0x21);
        }
        if (H::all(p) != 0) {
            func_0211f678(0x22);
        }
        if (((F0 *) p)->a && ((F0 *) p)->b && ((F0 *) p)->c) {
            func_0211f678(0x23);
        }
        if (((A50 *) (r6 + 0x50))->b18 != 0) {
            func_0211f678(0x24);
        }
        if (((A50 *) (r6 + 0x50))->b20 != 0) {
            func_0211f678(0x25);
        }
        if (((A50 *) (r6 + 0x50))->b22 != 0) {
            func_0211f678(0x26);
        }
        if (((A50 *) (r6 + 0x50))->b0 != 0) {
            func_0211f678(0x27);
        }
        if (((A50 *) (r6 + 0x50))->b14 != 0) {
            func_0211f678(0x28);
        }
        if (((A4C *) (r6 + 0x4C))->b15 != 0) {
            func_0211f678(0x29);
        }
        if (((A4C *) (r6 + 0x4C))->b27 != 0) {
            func_0211f678(0x2A);
        }
        if (((A50 *) (r6 + 0x50))->b10 != 0) {
            func_0211f678(0x2B);
        }
        if (*(u32 *) (p + 0x1ABC) >= 100000000) {
            func_0211f678(0x2C);
        }
        if (((A94 *) (r6 + 0x94))->v20 >= 100) {
            func_0211f678(0x2D);
        }
        if (((A98 *) (r6 + 0x98))->v8 >= 100) {
            func_0211f678(0x2E);
        }
        if (((A98 *) (r6 + 0x98))->v16 >= 100) {
            func_0211f678(0x2F);
        }
        if (((A98 *) (r6 + 0x98))->v24 >= 100) {
            func_0211f678(0x30);
        }
        if (((A98 *) (r6 + 0x98))->v0 >= 100) {
            func_0211f678(0x31);
        }
        if (((A9C *) (r6 + 0x9C))->v0 >= 100) {
            func_0211f678(0x32);
        }
        if (((A9C *) (r6 + 0x9C))->b26 != 0) {
            func_0211f678(0x33);
        }
        if (((A9C *) (r6 + 0x9C))->b27 != 0) {
            func_0211f678(0x34);
        }
        if (((U31 *) (p + 0x68))->v >= 10000) {
            func_0211f640(0x68);
        }
        if (((U31 *) (p + 0x7C))->v >= 10000) {
            func_0211f640(0x69);
        }
        if (((U31 *) (p + 0x90))->v >= 10000) {
            func_0211f640(0x6A);
        }
    }
    func_020c8b34(p);
}
}
