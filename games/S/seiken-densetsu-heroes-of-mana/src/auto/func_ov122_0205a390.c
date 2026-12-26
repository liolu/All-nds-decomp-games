#include "m2c.h"

typedef struct {
    u32 p0 : 31;
    u32 b31 : 1;
} B31;
typedef struct {
    B31 e[1];
} Ent;
typedef struct {
    u8 pad[0x2c];
    u8 *p2c;
} G;
typedef struct {
    u32 p0 : 7;
    u32 b7 : 1;
    u32 p1 : 24;
} F7;
typedef struct {
    u8 pad[0xde0];
    F7 fde0;
    u8 pad1[0xe30 - 0xde4];
    s32 e30;
    s32 e34;
    s32 e38;
} S;
typedef struct {
    s32 a;
    s32 b;
} X;

extern G *data_02038538;
extern u8 data_ov122_020606c0[];
extern S data_ov122_02061504;
extern X data_ov122_020623b0;

s32 func_ov123_020cfdbc(void);
void func_ov122_02058d84(s32, s32);
s32 func_ov123_020cec04(void);
void func_ov122_02059a38(s32);
s32 func_ov122_02051a10(void);
s32 func_ov123_020cf124(void);
s32 func_ov122_02059ab0(void);
s32 func_ov123_020cf250(void);

s32 func_ov122_0205a390(void) {
    s32 n, i, flag, ok, r, r4, r7;
    u32 id;
    u8 *p;

    n    = func_ov123_020cfdbc();
    flag = 0;
    for (i = 0; i < n; i++) {
        id = data_ov122_020606c0[i];
        if (id >= 0x32 && id <= 0x5c) {
            if (((B31 *) (data_02038538->p2c + id * 0x14 + 0xc))->b31) {
                flag = 1;
            }
        }
    }
    if (flag != 0) {
        func_ov122_02058d84(8, 0x80000000);
        ok = 1;
        do {
            if (func_ov123_020cec04() == 0) {
                func_ov122_02059a38(3);
                return 0;
            }
            r = func_ov122_02051a10();
            if (r != 1) {
                if (r == 2) {
                    ok = 0;
                }
            } else {
                data_ov122_02061504.fde0.b7 = 1;
                if (func_ov123_020cf124() == 0) {
                    r4 = 3;
                    do {
                        func_ov122_02059a38(r4);
                    } while (func_ov122_02059ab0() == 0);
                    return 0;
                }
                func_ov122_02058d84(0x10, 0x80000000);
                r7 = 1;
                do {
                    if (func_ov123_020cec04() == 0) {
                        func_ov122_02059a38(3);
                        return 0;
                    }
                    func_ov122_02051a10();
                    switch (func_ov123_020cf250()) {
                        case 1:
                            r7                    = 0;
                            data_ov122_020623b0.b = 1;
                            break;
                        case 2:
                            data_ov122_02061504.e30 = 8;
                            data_ov122_02061504.e38 = 0x80;
                            data_ov122_02061504.e34 = 0x36;
                            do {
                                func_ov122_02058d84(0x40000000, 0x80000000);
                                r7 = 1;
                                do {
                                    if (func_ov123_020cec04() == 0) {
                                        func_ov122_02059a38(3);
                                        return 0;
                                    }
                                    if (func_ov122_02051a10() == 1) {
                                        r7 = 0;
                                    }
                                } while (r7 != 0);
                            } while (func_ov122_02059ab0() == 0);
                            return 0;
                        case 3:
                        case 4:
                            r4 = 3;
                            do {
                                func_ov122_02059a38(r4);
                            } while (func_ov122_02059ab0() == 0);
                            return 0;
                        default:
                            break;
                    }
                } while (r7 != 0);
                ok                          = 0;
                data_ov122_02061504.fde0.b7 = 0;
            }
        } while (ok != 0);
    }
    data_ov122_02061504.fde0.b7 = 0;
    return 1;
}
