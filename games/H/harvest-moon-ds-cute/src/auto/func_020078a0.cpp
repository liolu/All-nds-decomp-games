#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
extern "C" {
extern u16 data_021cfa26;
extern u16 data_021cfa2a;
extern u8 data_021cfa20;
extern u16 data_021cfa2c;
extern u16 data_021cfa28;
s32 func_020b08d8(s32);
void func_020b33ec(s32, s32);
void func_020af574(s32, s32, s32);
void func_02008840(s8 *);
void func_020088a4(s8 *);
s32 func_02013a08(s8 *, s32);
void func_02007fa0(s8 *);
void func_02008794(s8 *, s32);
void func_02008638(s8 *, s32);
void func_02026204(s8 *, s32);
void func_020089ec(s8 *);
void func_02008ac4(s8 *);
void func_02008358(s8 *);
void func_0202622c(s8 *, s32);
s32 func_0201365c(s8 *);

s32 func_020078a0(s8 *a, s32 b) {
    if (func_020b08d8(0) != 0) {
        return 1;
    }
    ((V *) (a + 0x23C0))->v3();
    if (*(s32 *) (a + 0x23FC) == 1 || (data_021cfa26 & 2)) {
        func_020b33ec(0x6D, 2);
        switch (*(u16 *) (a + 0x3074)) {
            case 1:
                *(u8 *) (a + 0x2400) = 1;
                func_020af574(6, 0, 0);
                return 1;
            case 3:
            case 4:
            case 5:
                *(u16 *) (a + 0x3074) = 0;
                func_020af574(6, 0, 0);
                return 1;
        }
    }
    ((V *) (a + 0x2404))->v3();
    if (*(u16 *) (a + 0x3074) == 3 && *(s32 *) (a + 0x2440) == 1) {
        func_020b33ec(0x6D, 2);
        func_02008840(a);
        *(u16 *) (a + 0x3074) = 4;
    }
    ((V *) (a + 0x2444))->v3();
    if (*(u16 *) (a + 0x3074) == 3 && *(s32 *) (a + 0x2480) == 1) {
        func_020b33ec(0x6D, 2);
        func_020088a4(a);
        *(u16 *) (a + 0x3074) = 5;
    }
    if (func_02013a08(a, b) != 0) {
        return 1;
    }
    s32 st = *(u16 *) (a + 0x3074);
    switch (st) {
        case 0:
            func_02007fa0(a);
            func_020af574(1, 0, 0);
            *(u8 *) (a + 0x656C) = 1;
            (*(u16 *) (a + 0x3074))++;
            return 1;
        case 1: {
            s32 raw = *(u16 *) (a + 0x2A88);
            s32 t   = raw >> 4;
            if (data_021cfa20 & 8) {
                s32 x = data_021cfa2c >> 3;
                if (x >= 4 && x < 0x1C) {
                    s32 y = ((data_021cfa28 >> 3) - 5) >> 1;
                    if ((u32) y < 9 && (u32) y < *(u16 *) (a + 0x2A68)) {
                        func_02008794(a, t + y);
                        func_020af574(6, 0, 0);
                        (*(u16 *) (a + 0x3074))++;
                        return 1;
                    }
                }
            } else {
                u16 k = data_021cfa26 | data_021cfa2a;
                if (k & 0x40) {
                    s32 s = *(s32 *) (a + 0x2488);
                    if (s == -1) {
                        func_02008638(a, t);
                    } else if (s > 0) {
                        if (s <= t) {
                            func_02026204(a + 0x2A6C, raw - 0x10);
                            func_020089ec(a);
                        }
                        func_02008638(a, *(s32 *) (a + 0x2488) - 1);
                    }
                    return 1;
                } else if (k & 0x80) {
                    s32 s = *(s32 *) (a + 0x2488);
                    if (s == -1) {
                        func_02008638(a, t);
                    } else if (s < *(u16 *) (a + 0x2A68) - 1) {
                        if (t + 7 < s) {
                            func_02026204(a + 0x2A6C, raw + 0x10);
                            func_02008ac4(a);
                        }
                        func_02008638(a, *(s32 *) (a + 0x2488) + 1);
                    }
                    return 1;
                } else if (data_021cfa26 & 1) {
                    s32 s = *(s32 *) (a + 0x2488);
                    if (s != -1) {
                        func_02008794(a, s);
                        func_020af574(6, 0, 0);
                        (*(u16 *) (a + 0x3074))++;
                        return 1;
                    }
                }
            }
            break;
        }
        case 2:
            func_02008358(a);
            func_020af574(1, 0, 0);
            *(u8 *) (a + 0x656C) = 0;
            (*(u16 *) (a + 0x3074))++;
            return 1;
        case 3: {
            s32 t = *(u16 *) (a + 0x2A88) >> 4;
            if ((data_021cfa26 | data_021cfa2a) & 0x40) {
                if (t > 0) {
                    func_02026204(a + 0x2A6C, *(u16 *) (a + 0x2A88) - 0x10);
                    func_020089ec(a);
                }
                return 1;
            } else if ((data_021cfa26 | data_021cfa2a) & 0x80) {
                if (t < *(s32 *) (a + 0x6568) - 9) {
                    func_02026204(a + 0x2A6C, *(u16 *) (a + 0x2A88) + 0x10);
                    func_02008ac4(a);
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
            func_02026204(a + 0x2A6C, *(u16 *) (a + 0x2A88) - 0x10);
            func_020089ec(a);
            return 1;
        case 5:
            if (--*(s16 *) (a + 0x3076) < 0) {
                *(u16 *) (a + 0x3074) = 3;
                return 1;
            }
            func_02026204(a + 0x2A6C, *(u16 *) (a + 0x2A88) + 0x10);
            func_02008ac4(a);
            return 1;
    }
    if (st == 1 || st == 3) {
        func_0202622c(a + 0x2A6C, 1);
    }
    if (func_0201365c(a + 0x2AC8) != 0) {
        func_020089ec(a);
    }
    if (func_0201365c(a + 0x2B0C) != 0) {
        func_02008ac4(a);
    }
    return 1;
}
}
