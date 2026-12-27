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
        x.h[0]  = 0x19;
        x.h[1]  = -1;
        x.h[2]  = 0x19;
        x.h[3]  = -1;
        x.e     = 0;
        x.f     = 0;
        x.g     = 2;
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
M2C_UNK func_02016c18(...); /* extern */
M2C_UNK func_020176a8(...); /* extern */
M2C_UNK func_020177e8(...);                      /* extern */
M2C_UNK func_02017840(...); /* extern */
M2C_UNK func_02017904(...);     /* extern */
M2C_UNK func_02017a98(...);             /* extern */
M2C_UNK func_02024720(...);                      /* extern */
M2C_UNK func_0202475c(...); /* extern */
M2C_UNK func_02025048(...);                  /* extern */
M2C_UNK func_02025060(...);                  /* extern */
M2C_UNK func_0202507c(...); /* extern */
M2C_UNK *func_020251fc(...);            /* extern */
M2C_UNK func_0202be78(...);             /* extern */
M2C_UNK func_0202bf3c(...);                 /* extern */
M2C_UNK func_0202bf50(...);                 /* extern */
M2C_UNK func_0202bf64(...);                      /* extern */
M2C_UNK func_0202bf90(...);                      /* extern */
u16 func_0202bfbc(void *, void *, s32, s32, const char *, ...);
M2C_UNK func_0202cc64(...);             /* extern */
M2C_UNK func_0202ce1c(...); /* extern */
M2C_UNK func_0202d034(...);        /* extern */
M2C_UNK func_0202d578(...);    /* extern */
M2C_UNK func_0202d584(...);                 /* extern */
M2C_UNK func_0202dab0(...);              /* extern */
M2C_UNK func_02073424(...); /* extern */
s32 func_02074034(...);                     /* extern */
M2C_UNK func_020c62fc(...);   /* extern */
M2C_UNK func_0214ef04(...); /* extern */
extern u8 data_02157430[];
typedef struct {
    s16 id;
    s32 f4, f8, fC, f10, f14;
} Item;
extern const Item data_021572b0[];
extern u8 data_021571bc[];
extern u8 data_0217c658[];
extern u8 data_0217c674[];
extern u8 data_0217c684[];
extern u8 data_0217cc0c[];
extern u8 data_0217f26c[];
extern u8 data_0217f288[];
extern u8 data_0217f95c[];
extern const u32 data_02180f94;
extern u8 data_0218f0a4[];
extern const char data_0218f1fc[];
extern const char data_0218f204[];
extern Item data_021c7b2c[];
extern u8 *data_021c8c5c;
extern M2C_UNK func_02017440;
extern M2C_UNK func_02017a34;

u8 *func_0207c664(u8 *arg0, M2C_UNK arg1, s32 arg2) {
    u8 *o;
    Item *d;
    s32 sp14[2];
    s32 sp10;
    u8 *spC;
    s32 var_r7;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r8;
    s32 temp_r9;
    u8 var_r6;
    u32 temp_r4_3;
    u8 temp_r0;
    s32 sp8;
    s32 var_r11;
    const Item *e;
    s32 row;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;

    Msg m;
    s32 none;
    func_02016c18(arg0, arg1, 0x4D, &m, 3);
    M2C_FIELD(arg0, u8 **, 0) = data_0218f0a4;
    func_02024720(arg0 + 0x2514);
    temp_r4 = arg0 + 0x2520;
    func_020177e8(temp_r4);
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217c684;
    M2C_FIELD(temp_r4, s16 *, 0x34) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, u8 **, 0x2520)  = data_0217c658;
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217c674;
    M2C_FIELD(arg0, u8 **, 0x2520)  = data_0217f26c;
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217f288;
    temp_r4_2                       = arg0 + 0x2564;
    func_02017840(temp_r4_2, 0, 0, 0, 0, 0);
    M2C_FIELD(temp_r4_2, u8 **, 0x30) = data_0217c684;
    M2C_FIELD(temp_r4_2, s16 *, 0x34) = -0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x36) = -4;
    M2C_FIELD(temp_r4_2, s16 *, 0x38) = 0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A) = 0x10;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r4_2, u8 **, 0)    = data_0217c658;
    M2C_FIELD(temp_r4_2, u8 **, 0x30) = data_0217c674;
    M2C_FIELD(arg0, u8 **, 0x25C8)    = data_0217f95c;
    func_0202cc64(arg0 + 0x2628, 1);
    func_0202be78(arg0 + 0x2C00, 1);
    M2C_FIELD(arg0, s32 *, 0x2C30) = arg2;
    *(u16 *) 0x04000008            = (*(u16 *) 0x04000008 & ~3) | 2;
    func_0202ce1c(arg0 + 0x2628, 4, 4, 0x1C, 0x14, 0x40);
    o = arg0 + 0x1F0C;
    func_0202d034(arg0 + 0x2628, ((VC0 *) o)->v7(0), 3);
    func_0202d578(arg0 + 0x2628, 0x10, 0);
    temp_r4_3 = (u32) data_02180f94 >> 5;
    func_0202bf3c(arg0 + 0x2C00, (u16) temp_r4_3);
    func_0202bf64(arg0 + 0x2C00);
    func_0202bfbc(arg0 + 0x2C00, arg0 + 0x1F00, 0x12, 1U, data_0218f1fc, M2C_FIELD(data_021c8c5c, s32 *, 0x10));
    func_0202bf50(arg0 + 0x2C00, (u16) temp_r4_3);
    func_0202bf90(arg0 + 0x2C00);
    func_02025048(sp14);
    func_0202507c(sp14, 0, 0xB);
    var_r6  = 0;
    sp8     = 0;
    var_r11 = 0;
    if (M2C_FIELD(data_021571bc, s16 *, 0xF4) != -1) {
        temp_r5 = arg0 + 0x2628;
        spC     = arg0 + 0x1A4;
        none    = -1;
        do {
            row = sp8 * 0x18 + (s32) data_021572b0;
            e   = (const Item *) row;
            if (func_02074034(spC + 0x2400, e->f14) == 0) {
                var_r6 -= 2;
            } else {
                func_0202bfbc(arg0 + 0x2C00, temp_r5, 0x16, var_r6, data_0218f204, *(s32 *) (row + 0x10));
                func_0202bfbc(arg0 + 0x2C00, temp_r5, 3, var_r6, (const char *) func_020251fc(sp14, *(s16 *) row + 0x1CF));
                d                         = &data_021c7b2c[var_r11];
                data_021c7b2c[var_r11].id = e->id;
                d->f4                     = e->f4;
                d->f8                     = e->f8;
                d->fC                     = e->fC;
                d->f10                    = e->f10;
                d->f14                    = e->f14;
                var_r11                   = (u8) (var_r11 + 1);
            }
            var_r6 += 2;
            sp8 = (u8) (sp8 + 1);
        } while (data_021572b0[sp8].id != none);
    }
    func_0202d584(arg0 + 0x2628, var_r11 * 2);
    func_02073424(arg0 + 0x25A4, arg0 + 0x2564, 2, 5, (s32) (s8) var_r11);
    func_0202475c(arg0 + 0x2514, 0, 1, 1, 1);
    func_02017904(arg0 + 0x2520, arg0 + 0x2514, 4);
    M2C_FIELD(arg0, s32 *, 0x2524) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2528) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x2554) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x2556) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x2558) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x255A) = 0x18;
    M2C_FIELD(arg0, s8 *, 0x2560)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2510)  = 0;
    func_020c62fc(1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x2511) = 0;
    M2C_FIELD(arg0, s8 *, 0x2512) = 0;
    sp14[0]                       = (s32) data_0217cc0c;
    func_02025060(sp14);
    return arg0;
}
}
