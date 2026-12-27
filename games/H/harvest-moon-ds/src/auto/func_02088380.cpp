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
struct Inner {
    s16 h[4];
    u8 e, f, g;
    s8 k;
    s32 i;
};
struct Msg {
    s32 type;
    Inner in;
    inline Msg() {
        type    = 1;
        Inner x = {0};
        x.h[0]  = 0x23;
        x.h[1]  = -1;
        x.h[2]  = 0x23;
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
void func_02016c18(void *, s32, s32, void *, s32);
void func_020176a8(void *, s32, s32, s32, s32, s32);
void func_020177e8(void *);
void func_02017840(...);
void func_02017904(void *, void *, s32);
void func_02017a98(void *, s32);
void func_02024720(void *);
void func_0202475c(void *, s32, s32, s32, s32);
void func_02025048(void *);
void func_02025060(void *);
void func_0202507c(void *, s32, s32);
s32 func_020251fc(void *, s32);
void func_0202be78(void *, s8);
void func_0202bf3c(void *, u16);
void func_0202bf50(void *, u16);
void func_0202bf64(void *);
void func_0202bf90(void *);
u16 func_0202bfbc(void *, void *, s32, s32, const char *, ...);
void func_0202cc64(void *, s32);
void func_0202ce1c(void *, s16, u16, s16, s32, s32);
void func_0202d034(void *, s32, s32);
void func_0202d578(void *, s16, s16);
void func_0202d584(void *, u32);
void func_0202dab0(void *, void *);
void func_02073424(void *, void *, s32, s32, s32);
s32 func_02074034(void *, s32);
void func_020c62fc(s32, s32, s32);
void func_0214ef04(void *, s32, s32, void *, void *);
extern const u8 data_02158814[];
typedef struct {
    s16 id;
    s32 f4, f8, fC, f10, f14;
} Item;
extern const Item data_02158908[];
extern u8 data_0217c658[];
extern u8 data_0217c674[];
extern u8 data_0217c684[];
extern u8 data_0217cc0c[];
extern u8 data_0217f26c[];
extern u8 data_0217f288[];
extern u8 data_0217f95c[];
extern const u32 data_02180f94;
extern u8 data_021904f4[];
extern const char data_0219064c[];
extern const char data_02190654[];
extern Item data_021c89e4[];
extern u8 *data_021c8c5c;
extern M2C_UNK func_02017440;
extern M2C_UNK func_02017a34;

M2C_UNK func_020738a8(...);
u8 *func_02088380(u8 *arg0, M2C_UNK arg1, s32 arg2) {
    u8 *o;
    Item *d;
    s32 sp14[2];
    s32 sp10;
    u8 *spC;
    s32 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 var_r6;
    u8 sp8;
    u8 var_r7;
    s32 temp_r8;
    const Item *e;
    s32 row;
    u8 var_r11;
    u32 temp_r4_3;

    Msg m;
    u32 slot2;
    s32 none;
    func_02016c18(arg0, arg1, 0x42, &m, 3);
    M2C_FIELD(arg0, u8 **, 0)     = data_021904f4;
    M2C_FIELD(arg0, s8 *, 0x2510) = 0;
    func_02024720(arg0 + 0x251C);
    temp_r4 = arg0 + 0x2528;
    func_020177e8(temp_r4);
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217c684;
    M2C_FIELD(temp_r4, s16 *, 0x34) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, u8 **, 0x2528)  = data_0217c658;
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217c674;
    M2C_FIELD(arg0, u8 **, 0x2528)  = data_0217f26c;
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217f288;
    temp_r4_2                       = arg0 + 0x256C;
    func_02017840(temp_r4_2, 0, 0, 0, 0, 0);
    M2C_FIELD(temp_r4_2, u8 **, 0x30) = data_0217c684;
    M2C_FIELD(temp_r4_2, s16 *, 0x34) = -0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x36) = -4;
    M2C_FIELD(temp_r4_2, s16 *, 0x38) = 0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A) = 0x10;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r4_2, u8 **, 0)    = data_0217c658;
    M2C_FIELD(temp_r4_2, u8 **, 0x30) = data_0217c674;
    M2C_FIELD(arg0, u8 **, 0x25D0)    = data_0217f95c;
    func_0214ef04(arg0 + 0x2630, 3, 0x1C, &func_02017440, &func_02017a34);
    func_0202cc64(arg0 + 0x268C, 1);
    func_0202be78(arg0 + 0x2C64, 1);
    if (arg2 == 0x5F) {
        M2C_FIELD(arg0, s8 *, 0x2510)  = 1;
        M2C_FIELD(arg0, s32 *, 0x2684) = 0x41;
    } else if (arg2 < 0x5B || arg2 > 0x5E) {
        M2C_FIELD(arg0, s32 *, 0x2684) = arg2;
    } else {
        M2C_FIELD(arg0, s8 *, 0x2510)  = 1;
        M2C_FIELD(arg0, s32 *, 0x2684) = 0x41;
    }
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | 2;
    func_0202ce1c(arg0 + 0x268C, 4, 4, 0x1C, 0x14, 0x40);
    o = arg0 + 0x1F0C;
    func_0202d034(arg0 + 0x268C, ((VC0 *) o)->v7(0), 3);
    func_0202d578(arg0 + 0x268C, 0x10, 0);
    temp_r4_3 = (u32) data_02180f94 >> 5;
    slot2     = temp_r4_3 + 0x20;
    func_0202bf3c(arg0 + 0x2C64, (u16) slot2);
    func_0202bf64(arg0 + 0x2C64);
    {
        u8 *g = data_021c8c5c;
        if (M2C_FIELD(g, u8 *, 0x8E5C) != 0) {
            func_0202bfbc(arg0 + 0x2C64, arg0 + 0x1F00, 0x12, 1U, data_0219064c, M2C_FIELD(g, s32 *, 0x10));
        }
    }
    func_0202bf50(arg0 + 0x2C64, (u16) slot2);
    func_0202bf90(arg0 + 0x2C64);
    func_02025048(sp14);
    func_0202507c(sp14, 0, 0xB);
    var_r6  = 0;
    sp8     = 0;
    var_r7  = 0;
    var_r11 = 0;
    none    = -1;
    if (M2C_FIELD(data_02158814, s16 *, 0xF4) != -1) {
        temp_r5 = arg0 + 0x2630;
        spC     = arg0 + 0x1AC;
        sp10    = -1;
        none    = -1;
        do {
            row = sp8 * 0x18 + (s32) data_02158908;
            e   = (const Item *) row;
            if (func_02074034(spC + 0x2400, e->f14) == 0) {
                var_r6 -= 2;
            } else {
                if (e->f4 != -1) {
                    func_0202bfbc(arg0 + 0x2C64, arg0 + 0x268C, 0x16, var_r6, data_02190654, *(s32 *) (row + 0x10));
                    temp_r8 = var_r7 * 0x1C;
                    func_020176a8(temp_r5 + temp_r8, e->f4, 0, (var_r7 * 4) + 0x20, var_r7, 1);
                    temp_r0_2                           = arg0 + temp_r8;
                    M2C_FIELD(temp_r0_2, s32 *, 0x2634) = 0x2000;
                    M2C_FIELD(temp_r0_2, s32 *, 0x2638) = (s32) (((var_r6 * 8) + 8) << 8);
                    M2C_FIELD(temp_r0_2, s8 *, 0x2640)  = 3;
                    func_02017a98(temp_r5 + temp_r8 + 4, 1);
                    func_0202dab0(arg0 + 0x268C, temp_r5 + temp_r8);
                    var_r7++;
                } else {
                    func_0202bfbc(arg0 + 0x2C64, arg0 + 0x268C, 3, var_r6,
                                  (const char *) func_020251fc(sp14, *(s16 *) row + 0x265));
                    temp_r1 = e->f10;
                    if (temp_r1 != 0) {
                        func_0202bfbc(arg0 + 0x2C64, arg0 + 0x268C, 0x16, var_r6, data_02190654, temp_r1);
                    }
                }
                d                         = &data_021c89e4[var_r11];
                data_021c89e4[var_r11].id = e->id;
                d->f4                     = e->f4;
                d->f8                     = e->f8;
                d->fC                     = e->fC;
                d->f10                    = e->f10;
                d->f14                    = e->f14;
                var_r11                   = (u8) (var_r11 + 1);
            }
            var_r6 += 2;
            sp8 = (u8) (sp8 + 1);
        } while (data_02158908[sp8].id != none);
    }
    func_0202d584(arg0 + 0x268C, var_r11 * 2);
    func_02073424(arg0 + 0x25AC, arg0 + 0x256C, 2, 5, (s32) (s8) var_r11);
    func_0202475c(arg0 + 0x251C, 0, 1, 1, 1);
    func_02017904(arg0 + 0x2528, arg0 + 0x251C, 4);
    M2C_FIELD(arg0, s32 *, 0x252C) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2530) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x255C) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x255E) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x2560) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x2562) = 0x18;
    M2C_FIELD(arg0, s8 *, 0x2568)  = 0;
    func_020738a8(arg0 + 0x25AC, (u16) temp_r4_3);
    func_020c62fc(1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x2511) = 0;
    M2C_FIELD(arg0, s8 *, 0x2512) = 0;
    sp14[0]                       = (s32) data_0217cc0c;
    func_02025060(sp14);
    return arg0;
}
}
