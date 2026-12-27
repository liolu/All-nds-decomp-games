#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
extern "C" {
extern u16 data_021c0e9a;
extern u16 data_021c0e9e;
extern u8 data_021c0e94;
extern u16 data_021c0ea0;
extern u16 data_021c0e9c;
s32 func_020bddb0(s32);
void func_020c0870(s32, s32);
void func_020bca4c(s32, s32, s32);
void func_02008600(s8 *);
void func_02008664(s8 *);
s32 func_0201889c(s8 *, s32);
void func_02007c60(s8 *);
void func_02008554(s8 *, s32);
void func_020083f8(s8 *, s32);
void func_0202ee10(s8 *, s32);
void func_020087ac(s8 *);
void func_02008884(s8 *);
void func_02008118(s8 *);
void func_0202ee38(s8 *, s32);
s32 func_020184f0(s8 *);

s32 func_02007560(s8 *a, s32 b) {
    if (func_020bddb0(0) != 0) {
        return 1;
    }
    ((V *) (a + 0x23C0))->v3();
    if (*(s32 *) (a + 0x23FC) == 1 || (data_021c0e9a & 2)) {
        func_020c0870(0x6D, 2);
        switch (*(u16 *) (a + 0x3074)) {
            case 1:
                *(u8 *) (a + 0x2400) = 1;
                func_020bca4c(6, 0, 0);
                return 1;
            case 3:
            case 4:
            case 5:
                *(u16 *) (a + 0x3074) = 0;
                func_020bca4c(6, 0, 0);
                return 1;
        }
    }
    ((V *) (a + 0x2404))->v3();
    if (*(u16 *) (a + 0x3074) == 3 && *(s32 *) (a + 0x2440) == 1) {
        func_020c0870(0x6D, 2);
        func_02008600(a);
        *(u16 *) (a + 0x3074) = 4;
    }
    ((V *) (a + 0x2444))->v3();
    if (*(u16 *) (a + 0x3074) == 3 && *(s32 *) (a + 0x2480) == 1) {
        func_020c0870(0x6D, 2);
        func_02008664(a);
        *(u16 *) (a + 0x3074) = 5;
    }
    if (func_0201889c(a, b) != 0) {
        return 1;
    }
    s32 st = *(u16 *) (a + 0x3074);
    switch (st) {
        case 0:
            func_02007c60(a);
            func_020bca4c(1, 0, 0);
            *(u8 *) (a + 0x656C) = 1;
            (*(u16 *) (a + 0x3074))++;
            return 1;
        case 1: {
            s32 raw = *(u16 *) (a + 0x2A88);
            s32 t   = raw >> 4;
            if (data_021c0e94 & 8) {
                s32 x = data_021c0ea0 >> 3;
                if (x >= 4 && x < 0x1C) {
                    s32 y = ((data_021c0e9c >> 3) - 5) >> 1;
                    if ((u32) y < 9 && (u32) y < *(u16 *) (a + 0x2A68)) {
                        func_02008554(a, t + y);
                        func_020bca4c(6, 0, 0);
                        (*(u16 *) (a + 0x3074))++;
                        return 1;
                    }
                }
            } else {
                u16 k = data_021c0e9a | data_021c0e9e;
                if (k & 0x40) {
                    s32 s = *(s32 *) (a + 0x2488);
                    if (s == -1) {
                        func_020083f8(a, t);
                    } else if (s > 0) {
                        if (s <= t) {
                            func_0202ee10(a + 0x2A6C, raw - 0x10);
                            func_020087ac(a);
                        }
                        func_020083f8(a, *(s32 *) (a + 0x2488) - 1);
                    }
                    return 1;
                } else if (k & 0x80) {
                    s32 s = *(s32 *) (a + 0x2488);
                    if (s == -1) {
                        func_020083f8(a, t);
                    } else if (s < *(u16 *) (a + 0x2A68) - 1) {
                        if (t + 7 < s) {
                            func_0202ee10(a + 0x2A6C, raw + 0x10);
                            func_02008884(a);
                        }
                        func_020083f8(a, *(s32 *) (a + 0x2488) + 1);
                    }
                    return 1;
                } else if (data_021c0e9a & 1) {
                    s32 s = *(s32 *) (a + 0x2488);
                    if (s != -1) {
                        func_02008554(a, s);
                        func_020bca4c(6, 0, 0);
                        (*(u16 *) (a + 0x3074))++;
                        return 1;
                    }
                }
            }
            break;
        }
        case 2:
            func_02008118(a);
            func_020bca4c(1, 0, 0);
            *(u8 *) (a + 0x656C) = 0;
            (*(u16 *) (a + 0x3074))++;
            return 1;
        case 3: {
            s32 t = *(u16 *) (a + 0x2A88) >> 4;
            if ((data_021c0e9a | data_021c0e9e) & 0x40) {
                if (t > 0) {
                    func_0202ee10(a + 0x2A6C, *(u16 *) (a + 0x2A88) - 0x10);
                    func_020087ac(a);
                }
                return 1;
            } else if ((data_021c0e9a | data_021c0e9e) & 0x80) {
                if (t < *(s32 *) (a + 0x6568) - 9) {
                    func_0202ee10(a + 0x2A6C, *(u16 *) (a + 0x2A88) + 0x10);
                    func_02008884(a);
                }
                return 1;
            }
            break;
        }
        case 4:
            if (--*(s16 *) (a + 0x3076) < 0) {
                *(u16 *) (a + 0x3074) = 3;
                return 1;
            }
            func_0202ee10(a + 0x2A6C, *(u16 *) (a + 0x2A88) - 0x10);
            func_020087ac(a);
            return 1;
        case 5:
            if (--*(s16 *) (a + 0x3076) < 0) {
                *(u16 *) (a + 0x3074) = 3;
                return 1;
            }
            func_0202ee10(a + 0x2A6C, *(u16 *) (a + 0x2A88) + 0x10);
            func_02008884(a);
            return 1;
    }
    if (st == 1 || st == 3) {
        func_0202ee38(a + 0x2A6C, 1);
    }
    if (func_020184f0(a + 0x2AC8) != 0) {
        func_020087ac(a);
    }
    if (func_020184f0(a + 0x2B0C) != 0) {
        func_02008884(a);
    }
    return 1;
}
}
