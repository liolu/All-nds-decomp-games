/* compiler: 2.0/base -flag no-opt_common_subs */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};
extern "C" {
typedef struct {
    s16 h[4];
    u8 e, f, g;
    s8 k;
    s32 i;
} Inner;
struct Msg {
    s32 type;
    Inner in;
    inline Msg() {
        type    = 1;
        Inner x = {0};
        x.h[0]  = 0x2F;
        x.h[1]  = -1;
        x.h[2]  = 0x2F;
        x.h[3]  = -1;
        x.e     = 0;
        x.f     = 0;
        x.g     = 0x2F;
        in.h[0] = x.h[0];
        in.h[1] = x.h[1];
        in.h[2] = x.h[2];
        in.h[3] = x.h[3];
        in.k    = x.k;
        in.e    = x.e;
        in.f    = x.f;
        in.g    = x.g;
        in.i    = x.i;
    }
};

M2C_UNK func_02016c18(...);
M2C_UNK func_020176a8(...);
M2C_UNK func_020177e8(...);
M2C_UNK func_02017840(...);
M2C_UNK func_02017904(...);
M2C_UNK func_02017a98(...);
M2C_UNK func_02024720(...);
M2C_UNK func_0202475c(...);
M2C_UNK func_02025048(...);
M2C_UNK func_02025060(...);
M2C_UNK func_0202507c(...);
M2C_UNK func_020251fc(...);
M2C_UNK func_0202be78(...);
M2C_UNK func_0202bf3c(...);
M2C_UNK func_0202bf50(...);
M2C_UNK func_0202bf64(...);
M2C_UNK func_0202bf90(...);
M2C_UNK func_0202bfbc(...);
M2C_UNK func_0202cc64(...);
M2C_UNK func_0202ce1c(...);
M2C_UNK func_0202d034(...);
M2C_UNK func_0202d578(...);
M2C_UNK func_0202d584(...);
M2C_UNK func_0202dab0(...);
M2C_UNK func_02073424(...);
M2C_UNK func_020738a8(...);
s32 func_02074034(...);
M2C_UNK func_020c62fc(...);
M2C_UNK func_0214ef04(...);
extern u8 data_021576bc[];
extern u8 data_021577b0[];
extern u8 data_0217c658[];
extern u8 data_0217c674[];
extern u8 data_0217c684[];
extern u8 data_0217cc0c[];
extern u8 data_0217f26c[];
extern u8 data_0217f288[];
extern u8 data_0217f95c[];
extern u32 data_02180f94;
extern u8 data_0218f3a4[];
extern u8 data_0218f4fc[];
extern u8 data_0218f504[];
typedef struct {
    s16 id;
    s32 f4, f8, fC, f10, f14;
} Item;
extern Item data_021c7dfc[];
extern u8 *data_021c8c5c;

extern M2C_UNK func_02017440;
extern M2C_UNK func_02017a34;
s32 func_0207ed14(s32 arg0, M2C_UNK arg1) {
    s32 sp1C[2];
    s32 temp_r0_2;
    s32 sC, s14, s10, s18;
    s32 temp_r5;
    u8 var_r6;
    s32 var_r7;
    u8 var_r11;
    s32 temp_r1_3;
    s32 temp_r4;
    u32 s8_v;
    s32 temp_r0_3;

    u8 temp_r0;
    Msg m;
    s32 temp_r1_2;
    s32 temp_r8;
    s32 temp_r4_2;
    s32 temp_r9;
    u32 temp_r1;
    func_02016c18(arg0, arg1, 0x46, &m, 3);
    M2C_FIELD(arg0, s32 *, 0) = ((s32) data_0218f3a4);
    func_02024720(arg0 + 0x2520);
    temp_r4 = arg0 + 0x252C;
    func_020177e8(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x30) = ((s32) data_0217c684);
    M2C_FIELD(temp_r4, s16 *, 0x34) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0)    = ((s32) data_0217c658);
    M2C_FIELD(temp_r4, s32 *, 0x30) = ((s32) data_0217c674);
    M2C_FIELD(temp_r4, s32 *, 0)    = ((s32) data_0217f26c);
    M2C_FIELD(temp_r4, s32 *, 0x30) = ((s32) data_0217f288);
    temp_r4_2                       = arg0 + 0x2570;
    func_02017840(temp_r4_2, 0, 0, 0, 0, 0);
    M2C_FIELD(temp_r4_2, s32 *, 0x30) = ((s32) data_0217c684);
    M2C_FIELD(temp_r4_2, s16 *, 0x34) = -0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x36) = -4;
    M2C_FIELD(temp_r4_2, s16 *, 0x38) = 0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A) = 0x10;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0)    = ((s32) data_0217c658);
    M2C_FIELD(temp_r4_2, s32 *, 0x30) = ((s32) data_0217c674);
    M2C_FIELD(arg0, s32 *, 0x25D4)    = ((s32) data_0217f95c);
    func_0214ef04(arg0 + 0x2634, 3, 0x1C, &func_02017440, &func_02017a34);
    func_0202cc64(arg0 + 0x2688, 1);
    func_0202be78(arg0 + 0x2C60, 1);
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | 2;
    func_0202ce1c(arg0 + 0x2688, 4, 4, 0x1C, 0x14, 0x24);
    func_0202d034(arg0 + 0x2688, ((VC0 *) (arg0 + 0x1F0C))->v7(0), 3);
    func_0202d578(arg0 + 0x2688, 0x10, 0);
    temp_r1 = (u32) data_02180f94 >> 5;
    s8_v    = temp_r1;
    func_0202bf3c(arg0 + 0x2C60, (u16) temp_r1);
    func_0202bf64(arg0 + 0x2C60);
    {
        u8 *g = data_021c8c5c;
        if (M2C_FIELD(g, u8 *, 0x8E5C) != 0) {
            func_0202bfbc(arg0 + 0x2C60, arg0 + 0x1F00, 0x12, 1U, ((s32) data_0218f4fc), M2C_FIELD(g, s32 *, 0x10));
        }
    }
    func_0202bf50(arg0 + 0x2C60, (u16) (s8_v + 0x40));
    func_0202bf90(arg0 + 0x2C60);
    func_02025048(sp1C);
    func_0202507c(sp1C, 0, 0xB);
    var_r6  = 0;
    sC      = 0;
    var_r7  = 0;
    var_r11 = 0;
    if (M2C_FIELD(((s32) data_021576bc), s16 *, 0xF4) != -1) {
        s18 = -1;
        do {
            temp_r9 = (sC * 0x18) + (s32) ((s32) data_021577b0);
            if (func_02074034(arg0 + 0x25B0, M2C_FIELD(temp_r9, s32 *, 0x14)) == 0) {
                var_r6 -= 2;
            } else {
                if (M2C_FIELD(temp_r9, s32 *, 4) != s18) {
                    temp_r1_2 = M2C_FIELD(temp_r9, s32 *, 0x10);
                    if (temp_r1_2 != 0) {
                        func_0202bfbc(arg0 + 0x2C60, arg0 + 0x2688, 0x16, var_r6, ((s32) data_0218f504), temp_r1_2);
                    }
                    temp_r8 = var_r7 * 0x1C;
                    temp_r5 = arg0 + 0x2634;
                    func_020176a8(temp_r5 + temp_r8, M2C_FIELD(temp_r9, s32 *, 4), 0, (var_r7 * 4) + 0x20, var_r7, 1);
                    temp_r0_2                           = arg0 + temp_r8;
                    M2C_FIELD(temp_r0_2, s32 *, 0x2638) = 0x2000;
                    M2C_FIELD(temp_r0_2, s32 *, 0x263C) = (s32) (((var_r6 * 8) + 8) << 8);
                    M2C_FIELD(temp_r0_2, s8 *, 0x2644)  = 3;
                    func_02017a98(temp_r5 + temp_r8 + 4, 1);
                    func_0202dab0(arg0 + 0x2688, temp_r5 + temp_r8);
                    var_r7 = (s32) (u8) (var_r7 + 1);
                } else {
                    func_0202bfbc(arg0 + 0x2C60, arg0 + 0x2688, 3, var_r6,
                                  func_020251fc(sp1C, M2C_FIELD(temp_r9, s16 *, 0) + 0x1EE));
                }
                {
                    Item *e                   = (Item *) temp_r9;
                    Item *d                   = &data_021c7dfc[var_r11];
                    data_021c7dfc[var_r11].id = e->id;
                    d->f4                     = e->f4;
                    d->f8                     = e->f8;
                    d->fC                     = e->fC;
                    d->f10                    = e->f10;
                    d->f14                    = e->f14;
                }
                var_r11 += 1;
            }
            var_r6 += 2;
            temp_r0 = sC + 1;
            sC      = (s32) temp_r0;
        } while (((Item *) data_021577b0)[temp_r0].id != s18);
    }
    func_0202d584(arg0 + 0x2688, var_r11 * 2);
    func_02073424(arg0 + 0x25B0, arg0 + 0x2570, 2, 5, (s32) (s8) var_r11);
    func_0202475c(arg0 + 0x2520, 0, 1, 1, 1);
    func_02017904(arg0 + 0x252C, arg0 + 0x2520, 4);
    M2C_FIELD(arg0, s32 *, 0x2530) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2534) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x2560) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x2562) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x2564) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x2566) = 0x18;
    M2C_FIELD(arg0, s8 *, 0x256C)  = 0;
    func_020738a8(arg0 + 0x25B0, (u16) s8_v);
    M2C_FIELD(arg0, s8 *, 0x2510) = 0;
    func_020c62fc(1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x2511)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2512)  = 0;
    M2C_FIELD(arg0, s32 *, 0x25C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C94) = 0x41;
    (*sp1C)                        = ((s32) data_0217cc0c);
    func_02025060(sp1C);
    return arg0;
}
}
