/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 f194;
    u8 f195;
    u16 f196;
    s32 f198;
    s32 f19c;
} Ov123Req;

typedef struct {
    u8 unk_00[4];
    s32 **f4;      /* 0x04 */
    u8 unk_08[0xC];
    u8 f14;        /* 0x14 */
    u8 unk_15[0xCF];
    s32 fe4;       /* 0xe4 */
    u8 unk_e8[0xC];
    s32 ff4[34];   /* 0xf4 */
    u16 f17c;
    u16 f17e;      /* 0x17e */
    u8 unk_180[0xC];
    s64 f18c;      /* 0x18c */
    Ov123Req req;  /* 0x194 */
    u8 unk_1a0[0x60];
    s32 f200;      /* 0x200 */
    u8 unk_204[0xC];
    s32 f210[32];  /* 0x210 */
    u16 f290[32];  /* 0x290 */
    u8 unk_2d0[0xFD];
    u8 f3cd;       /* 0x3cd */
} Ov123Ctx;

Ov123Ctx *func_ov123_020990d8(void);
s32 func_ov123_0208a758(void *);
s32 func_ov123_0208a79c(void *);
s32 func_ov123_0208aa24(s32);
s32 func_ov123_0208a750(void *);
u16 func_ov123_0208a72c(void *);
u16 func_ov123_0208a778(void *);
u32 func_ov123_0206f898(void);
u16 func_ov123_02095b74(u32);
s32 func_ov123_02084478(s32 *);
s32 func_ov123_02084460(s32 *);
s32 func_ov123_0209d8b0(s32, s32, s32, s32, s32 *, s32);
s32 func_ov123_0209da70(Ov123Req *);
void func_ov123_02099178(s32, s32, s32, Ov123Req *);

s32 func_ov123_0209db30(s32 a0, s32 a1, void *a2) {
    s32 buf[2];
    u8 k;
    s32 flag;
    s32 ret;
    u16 ip;
    s32 r;

    k   = func_ov123_020990d8()->f14;
    ret = 0;
    if (a0 == 0) {
        a1 = (func_ov123_020990d8()->f200 & 0xFFFF) | (func_ov123_020990d8()->f17e << 16);
        if (func_ov123_0208a758(a2) != 0) {
            if (func_ov123_0208a79c(a2) != func_ov123_0208aa24(func_ov123_020990d8()->fe4)) {
                flag = 1;
            } else {
                func_ov123_020990d8()->f210[k] = func_ov123_0208a750(a2);
                func_ov123_020990d8()->f290[k] = func_ov123_0208a72c(a2);
                flag                           = ret;
            }
        } else {
            ip = func_ov123_0206f898();
            if ((ip & 0xFFFF) == 0xA8C0 || ((ip & 0xFF) == 0xAC && (ip & 0xFF00) >= 0x1000U && (ip & 0xFF00) <= 0x1F00U) ||
                (ip & 0xFF) == 0x10) {
                flag = 1;
            } else {
                func_ov123_020990d8()->f210[k] = func_ov123_0208a79c(a2);
                func_ov123_020990d8()->f290[k] = func_ov123_0208a778(a2);
                flag                           = 0;
            }
        }
        if (flag != 0) {
            func_ov123_020990d8()->f17e     = func_ov123_02095b74(0x10000);
            func_ov123_020990d8()->req.f19c = a1;
        } else {
            buf[0] = func_ov123_0206f898();
            buf[1] = func_ov123_02084478(*func_ov123_020990d8()->f4);
            r = func_ov123_0209d8b0(6, func_ov123_020990d8()->ff4[k], func_ov123_0208a79c(a2), func_ov123_0208a778(a2), buf,
                                    2);
            func_ov123_020990d8()->f3cd = 0;
            if (r != 0) {
                return 2;
            }
            func_ov123_020990d8()->req.f19c = 0;
        }
        func_ov123_020990d8()->req.f194 = 0;
        func_ov123_020990d8()->req.f195 = 0;
        func_ov123_020990d8()->req.f196 = func_ov123_0208a778(a2);
        func_ov123_020990d8()->req.f198 = func_ov123_0208a79c(a2);
    } else {
        func_ov123_020990d8()->req.f194 = 1;
        func_ov123_020990d8()->req.f195 = ret;
        func_ov123_020990d8()->req.f196 = ret;
        func_ov123_020990d8()->req.f198 = ret;
        func_ov123_020990d8()->req.f19c = a1;
        flag                            = 1;
    }
    if (flag != 0) {
        ret = func_ov123_0209da70(&func_ov123_020990d8()->req);
    } else {
        r = func_ov123_02084460(*func_ov123_020990d8()->f4);
        func_ov123_02099178(0, r, 0, &func_ov123_020990d8()->req);
        func_ov123_020990d8()->f18c = 0;
    }
    return ret;
}
