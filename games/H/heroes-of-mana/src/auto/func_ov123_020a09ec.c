/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Ctx {
    u8 pad0[4];
    s32 *p4;             /* 0x04 */
    u8 pad8[5];
    u8 d;                /* 0x0d */
    u8 padE[2];
    s32 f10;             /* 0x10 */
    u8 f14;              /* 0x14 */
    u8 f15;              /* 0x15 */
    u8 f16;              /* 0x16 */
    u8 f17;              /* 0x17 */
    u8 pad18[2];
    u16 f1a;             /* 0x1a */
    u32 f1c;             /* 0x1c */
    s32 f20;             /* 0x20 */
    u32 f24[32];         /* 0x24 */
    u16 fa4[32];         /* 0xa4 */
    s32 fe4;             /* 0xe4 */
    s32 fe8;             /* 0xe8 */
    u64 fec;             /* 0xec */
    s32 ff4[38];         /* 0xf4 */
    s32 f18c;            /* 0x18c */
    s32 f190;            /* 0x190 */
    u8 f194;             /* 0x194 */
    u8 pad195[7];
    s32 f19c;            /* 0x19c */
    s32 f1a0;            /* 0x1a0 */
    u8 f1a4;             /* 0x1a4 */
    u8 pad1a5;
    u8 f1a6;             /* 0x1a6 */
    u8 f1a7;             /* 0x1a7 */
    u8 pad1a8[0xc];
    u16 f1b4;            /* 0x1b4 */
    u8 pad1b6[2];
    u32 f1b8;            /* 0x1b8 */
    s32 f1bc;            /* 0x1bc */
    u64 f1c0;            /* 0x1c0 */
    s32 f1c8;            /* 0x1c8 */
    u64 f1cc;            /* 0x1cc */
    u8 pad1d4[8];
    u32 f1dc;            /* 0x1dc */
    u8 pad1e0[0x20];
    s32 f200;            /* 0x200 */
    s32 f204;            /* 0x204 */
    u32 f208;            /* 0x208 */
    s32 f20c;            /* 0x20c */
    u8 pad210[0xc0];
    u8 f2d0[0xfc];       /* 0x2d0 */
    u8 f3cc;             /* 0x3cc */
    u8 pad3cd[0x9f];
    void (*f46c)(s32, s32); /* 0x46c */
    s32 f470;            /* 0x470 */
} Ctx;

typedef struct Timer {
    u8 f0;
    u8 pad1[3];
    u32 f4;
    u32 f8;
    u32 fc;
    u64 f10;
} Timer;

typedef struct Info {
    u16 c;
    u16 e;
    s32 f10;
} Info;

u64 func_0200f510(void);
s32 func_ov123_020885cc(s32);
void func_ov123_020885ec(s32);
void func_ov123_0208b878(s32);
void func_ov123_0208d4cc(s32);
s32 func_ov123_0208ebcc(s32, s32);
s32 func_ov123_0209ab40(void);
void func_ov123_0209ac2c(void);
s32 func_ov123_0209cdb0(s32);
void func_ov123_0209d354(s32);
Ctx *func_ov123_0209d368(void);
void func_ov123_0209d408(s32, s32, Info *, u8 *);
s32 func_ov123_0209dce0(void);
s32 func_ov123_0209de24(void);
void func_ov123_0209e3d8(void);
s32 func_ov123_0209e464(s32, s32);
s32 func_ov123_0209e4d4(s32);
s32 func_ov123_0209e840(s32, s32, u32);
void func_ov123_0209efa0(void);
s32 func_ov123_0209f054(void);
void func_ov123_0209f114(void);
void func_ov123_0209f158(s32);
void func_ov123_0209f260(void);
s32 func_ov123_0209f3f4(u32 *, u32);
void func_ov123_0209f47c(s32);
void func_ov123_0209fae0(void);
s32 func_ov123_0209fbc4(s32);
s32 func_ov123_0209fc90(s32);
void func_ov123_0209feac(s32);
s32 func_ov123_0209ff00(s32);
void func_ov123_0209ffec(s32, s32, s32);
s32 func_ov123_020a04a8(void);
void func_ov123_020a04d8(s32, u32 *);
void func_ov123_020a0524(s32, s32, u16);
s32 func_ov123_020a06e4(s32, s32, u16, u32, s32);
void func_ov123_020a1b40(s32, s32, s32, u16, void *, s32);
void func_ov123_020a1dc0(s32, s32, s32);
void func_ov123_020a2118(s32);
void func_ov123_020a2fe4(s32, s32);
extern Timer *data_ov123_020e18e0;

s32 func_ov123_020a09ec(s32 cmd, s32 id, s32 arg2, u16 arg3, u32 *args, s32 count) {
    u32 buf[65];
    s32 aid;
    Info info;
    s32 n;
    s32 ret;
    s32 i;
    s32 v;
    u8 v8;
    Ctx *ctx;
    Timer *tm;
    s32 bit;

    n = 0;
    if (func_ov123_0209d368() == NULL || func_ov123_0209d368()->f1a0 == 0) {
        return 1;
    }
    if (func_ov123_0209ab40() == 5 && func_ov123_0209d368()->f1a0 == 1 && id == func_ov123_0209d368()->ff4[0]) {
        func_ov123_0209e3d8();
    }
    switch (cmd) {
        case 1:
        case 11:
            if (func_ov123_0209d368()->f15 != 0) {
                arg3 = args[2];
                arg2 = args[1];
            }
            ret = func_ov123_020a06e4(id, arg2, arg3, args[0], cmd == 11);
            if (ret == 2) {
                func_ov123_0209d368()->f1dc = 0;
                func_ov123_020a0524(id, arg2, arg3);
                if (func_ov123_020a04a8()) {
                    return 0;
                }
                if (func_ov123_0209d368()->f15 == 2 && func_ov123_0209d368()->f46c != NULL) {
                    func_ov123_0209d368()->f46c(func_ov123_0209cdb0(id), func_ov123_0209d368()->f470);
                }
                buf[0] = func_ov123_0209d368()->f14;
                for (n = 1; n <= func_ov123_0209d368()->f14; n++) {
                    buf[n] = func_ov123_0209d368()->ff4[n];
                }
                buf[n++] = func_ov123_0209d368()->f1c;
                buf[n++] = func_ov123_0209d368()->f1a;
                func_ov123_0209d354(11);
            } else if (ret == 3 && func_ov123_0209d368()->f16 != 0 &&
                       func_ov123_0209d368()->f14 == func_ov123_0209d368()->f16) {
                if (func_ov123_0209d368()->f15 == 2) {
                    buf[0] = 0x10;
                    n      = 1;
                }
            }
            if (ret != 0xFF) {
                func_ov123_020a1b40(ret, id, arg2, arg3, buf, n);
                if (func_ov123_020a04a8()) {
                    return 0;
                }
            }
            break;
        case 2:
            if (func_ov123_0209d368()->f1a0 != 4 || id != func_ov123_0209d368()->f204) {
                break;
            }
            func_ov123_0209d368()->f208   = 0;
            func_ov123_0209d368()->f1a7   = 0;
            func_ov123_0209d368()->f1c8   = 0;
            func_ov123_0209d368()->f1bc   = 0;
            func_ov123_0209d368()->f24[0] = args[args[0] + 1];
            func_ov123_0209d368()->fa4[0] = args[args[0] + 2];
            func_ov123_0209d368()->f1b8   = args[args[0] + 1];
            func_ov123_0209d368()->f1b4   = args[args[0] + 2];
            if (func_ov123_0209d368()->f15 == 1) {
                if (func_ov123_0209f3f4(&args[1], args[0])) {
                    if (func_ov123_0209d368()->d != 0) {
                        func_ov123_020a04d8(id, args);
                    }
                } else {
                    func_ov123_0209feac(id);
                    if (func_ov123_020a04a8()) {
                        return 0;
                    }
                    func_ov123_0209ffec(0, 0, id);
                    if (func_ov123_020a04a8()) {
                        return 0;
                    }
                    break;
                }
            }
            if (func_ov123_0209d368()->f15 == 0) {
                if (func_ov123_0209d368()->d != 0) {
                    func_ov123_020a04d8(id, args);
                    func_ov123_0209fae0();
                    if (func_ov123_020a04a8()) {
                        return 0;
                    }
                }
                func_ov123_0209d354(6);
                func_ov123_020a1dc0(0, 0, func_ov123_0208ebcc(func_ov123_0209d368()->fe4, 0));
                if (func_ov123_0209dce0()) {
                    return 0;
                }
            } else {
                func_ov123_0209d354(5);
                func_ov123_020a2118(id);
                if (func_ov123_0209de24()) {
                    return 0;
                }
            }
            break;
        case 3:
            if (func_ov123_0209d368()->f1a0 != 4 || id != func_ov123_0209d368()->f204) {
                break;
            }
            if (count > 0 && args[0] == 0x10) {
                func_ov123_020a2fe4(13, 0);
                return 0;
            }
            return func_ov123_0209ff00(func_ov123_0209d368()->f204);
        case 4:
            if (func_ov123_0209d368()->f1a0 != 4 || id != func_ov123_0209d368()->f204) {
                break;
            }
            func_ov123_0209d368()->f1cc = func_0200f510();
            if ((func_ov123_0209d368()->f208 != 0 && func_ov123_0209d368()->f1a7 < 0x10) || func_ov123_0209d368()->f15 == 3) {
                func_ov123_0209d368()->f1bc = 1;
                func_ov123_0209d368()->f1c0 = func_0200f510();
                if (func_ov123_0209d368()->f15 != 3) {
                    func_ov123_0209d368()->f1a7++;
                }
            } else {
                func_ov123_0209d368()->f208 = 0;
                func_ov123_0209d368()->f1a7 = 0;
                if (func_ov123_0209d368()->f15 == 0) {
                    func_ov123_0209d354(3);
                    func_ov123_0209d368()->fe8 = 1;
                    func_ov123_0209d368()->fec = func_0200f510();
                } else if (func_ov123_0209d368()->f15 == 1) {
                    func_ov123_0209ffec(1, 0, 0);
                }
            }
            break;
        case 5:
            if (func_ov123_0209d368()->f17 == 0 || id != func_ov123_0209d368()->f20) {
                break;
            }
            if (func_ov123_0209d368()->f15 == 2 && func_ov123_0209d368()->d == 1 && id == func_ov123_0209d368()->ff4[1]) {
                func_ov123_020885ec(*func_ov123_0209d368()->p4);
            }
            if (func_ov123_0209fc90(id) == 0) {
                return 0;
            }
            break;
        case 6: {
            u16 a1;
            s32 a0;
            a0 = args[0];
            a1 = args[1];
            if (func_ov123_0209d368()->f1a0 == 1) {
                func_ov123_0209d354(6);
            } else {
                if (func_ov123_0209d368()->f1a0 != 6 && func_ov123_0209d368()->f1a0 != 11) {
                    break;
                }
                if (id != func_ov123_0209d368()->f20) {
                    break;
                }
            }
            func_ov123_0209d368()->f3cc = 0xFF;
            if (id != func_ov123_0209d368()->ff4[func_ov123_0209d368()->d + 1]) {
                func_ov123_0209d368()->ff4[func_ov123_0209d368()->d + 1] = id;
            }
            info.f10                    = a0;
            info.e                      = ((a1 >> 8) & 0xFF) | ((a1 << 8) & 0xFF00);
            func_ov123_0209d368()->f194 = 1;
            v                           = func_ov123_020885cc(*func_ov123_0209d368()->p4);
            func_ov123_0209d408(0, v, &info, &func_ov123_0209d368()->f194);
            ctx       = func_ov123_0209d368();
            ctx->f18c = 0;
            ctx->f190 = 0;
            break;
        }
        case 7:
            if (func_ov123_0209d368()->f1a0 != 1 || id != func_ov123_0209d368()->ff4[0]) {
                break;
            }
            aid = args[0];
            v8  = args[1];
            if (func_ov123_0209d368()->f15 == 1 && func_ov123_0209d368()->f1a6 == 0) {
                buf[0] = func_ov123_0209e4d4(aid);
                func_ov123_020a1b40(0x20, id, arg2, arg3, buf, 1);
                if (func_ov123_020a04a8()) {
                    return 0;
                }
            }
            func_ov123_0209d368()->ff4[func_ov123_0209d368()->f14 + 1]  = aid;
            func_ov123_0209d368()->f2d0[func_ov123_0209d368()->f14 + 1] = v8;
            func_ov123_0208d4cc(func_ov123_0209d368()->f10);
            if (func_ov123_0209d368()->f46c != NULL) {
                func_ov123_0209d368()->f46c(func_ov123_0209cdb0(aid), func_ov123_0209d368()->f470);
            }
            break;
        case 8:
            if (func_ov123_0209d368()->f1a0 != 1 || id != func_ov123_0209d368()->ff4[0]) {
                break;
            }
            aid = args[0];
            if (aid == 0) {
                i                              = args[1];
                v                              = args[2];
                func_ov123_0209d368()->f2d0[i] = v;
                func_ov123_0209d368()->ff4[i]  = func_ov123_0209d368()->f200;
                func_ov123_0209f47c(3);
            } else {
                v8 = args[2];
                i  = args[1];
                if (aid == func_ov123_0209d368()->ff4[i] && i == func_ov123_0209d368()->d - 1) {
                    func_ov123_020a1b40(9, id, func_ov123_0209d368()->f24[0], func_ov123_0209d368()->fa4[0], &aid, 1);
                    if (func_ov123_020a04a8()) {
                        return 0;
                    }
                    break;
                }
                func_ov123_0209d368()->ff4[i]  = aid;
                func_ov123_0209d368()->f2d0[i] = v8;
                func_ov123_0209d368()->f24[i]  = args[3];
                func_ov123_0209d368()->fa4[i]  = args[4];
                func_ov123_0209d368()->f1b8    = args[3];
                func_ov123_0209d368()->f1b4    = args[4];
                func_ov123_0209d354(5);
                func_ov123_020a2118(aid);
                if (func_ov123_0209de24()) {
                    return 0;
                }
                func_ov123_0209d368()->f1c8 = 0;
                func_ov123_0209d368()->f1bc = 0;
            }
            break;
        case 9:
            if (func_ov123_0209d368()->f1a0 != 13) {
                break;
            }
            if (args[0] != func_ov123_0209d368()->ff4[func_ov123_0209d368()->f1a4 + 1]) {
                break;
            }
            func_ov123_0209d368()->f1a4++;
            func_ov123_0209f47c(0);
            break;
        case 10:
            if (func_ov123_0209d368()->f1a0 != 1 && func_ov123_0209d368()->f1a0 != 0x12) {
                break;
            }
            if (func_ov123_0209d368()->f15 == 0 || func_ov123_0209f3f4(&args[1], args[0]) != 0) {
                func_ov123_0209d368()->f208 = args[1];
                func_ov123_0209d368()->f1a7 = 0;
            } else {
                func_ov123_0209d368()->f208 = 0;
            }
            if (func_ov123_0209d368()->d != 0) {
                func_ov123_020885ec(*func_ov123_0209d368()->p4);
                break;
            }
            if (func_ov123_0209f054()) {
                return 0;
            }
            break;
        case 12:
            if (id != func_ov123_0209d368()->ff4[0]) {
                break;
            }
            if (func_ov123_0209d368()->f15 == 0 || func_ov123_0209d368()->f15 == 1) {
                if (func_ov123_0209fbc4(id) == 0) {
                    return 0;
                }
                break;
            }
            if (func_ov123_0209d368()->f15 == 3) {
                func_ov123_0209d368()->f20c = id;
                func_ov123_0209efa0();
                func_ov123_0209f158(0);
            }
            break;
        case 13:
        case 14:
        case 15:
            if (func_ov123_0209e840(id, cmd, args[0]) == 0) {
                return 0;
            }
            break;
        case 16:
            if (id != func_ov123_0209d368()->ff4[0]) {
                return 1;
            }
            for (arg2 = 0; arg2 < count; arg2++) {
                if (func_ov123_0209e464(args[arg2], n) != 0xFF) {
                    func_ov123_0209ac2c();
                }
            }
            break;
        case 17:
            tm = data_ov123_020e18e0;
            if (tm != NULL && tm->f0 != 0 && ((func_0200f510() - tm->f10) * 64) / 0x82EA >= tm->f4) {
                buf[0] = 1;
            } else {
                buf[0] = 0;
            }
            func_ov123_020a1b40(0x12, id, arg2, arg3, buf, 1);
            if (func_ov123_020a04a8()) {
                return 0;
            }
            break;
        case 18:
            if (func_ov123_0209d368()->f1a0 != 0x13) {
                break;
            }
            bit = func_ov123_0209e464(id, 0);
            if (bit == 0xFF) {
                break;
            }
            data_ov123_020e18e0->f8 |= 1 << bit;
            if (args[0] != 0) {
                data_ov123_020e18e0->fc |= 1 << bit;
            }
            break;
        case 19:
            func_ov123_020a2fe4(12, 0);
            return 0;
        case 0x20:
            if (func_ov123_0209d368()->f15 != 1 || func_ov123_0209d368()->f1a6 != 0) {
                break;
            }
            for (n = 1; n <= func_ov123_0209d368()->d; n++) {
                if (id == func_ov123_0209d368()->ff4[n]) {
                    if (args[0] == 0) {
                        if (func_ov123_0209d368()->f1a0 == 11 || func_ov123_0209d368()->f1a0 == 12) {
                            func_ov123_0209f260();
                            if (func_ov123_020a04a8()) {
                                return 0;
                            }
                        }
                        if (func_ov123_0209d368()->f19c != 0) {
                            func_ov123_0208b878(func_ov123_0209d368()->f19c);
                            func_ov123_0209d368()->f19c = 0;
                        }
                        func_ov123_0209f114();
                    } else {
                        func_ov123_0209d368()->f1dc |= 1 << func_ov123_0209e464(id, 0);
                    }
                    break;
                }
            }
            break;
        case 0x40:
            for (n = 1; n <= func_ov123_0209d368()->d; n++) {
                if (id == func_ov123_0209d368()->ff4[n]) {
                    func_ov123_020a1b40(0x41, id, arg2, arg3, NULL, 0);
                    if (func_ov123_020a04a8()) {
                        return 0;
                    }
                    break;
                }
            }
            break;
        case 0x41:
            break;
    }
    return 1;
}
