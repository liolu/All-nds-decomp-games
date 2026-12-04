/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 pad0;
    volatile s32 f4;
} AS;

typedef struct {
    u32 lo : 24;
    u32 b24 : 1;
    u32 pad : 3;
    u32 mode : 2;
    u32 hi : 2;
} Flags;

typedef struct {
    u8 pad0[0xA40];
    s32 f_a40;
    u8 pad1[4];
    Flags fl;
} CS;

extern s32 data_ov121_020f77f8[];
extern s32 data_ov121_020f5990;
extern CS data_ov121_020f6d60;

extern void func_ov121_020ec77c(void);
extern void func_ov121_020ec9e8(void);
extern s32 func_ov121_020eccec(s32 v);
extern void TP_RequestSamplingAsync(void);
extern s32 TP_WaitCalibratedResult(u16 *buf);
extern s32 func_ov121_020ead78(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_020037e8(s32 v);
extern void func_ov121_020f2bec(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern s32 func_ov121_020ec828(s32 v);

s32 func_ov121_020f3c60(void) {
    u16 buf[4];
    s32 r;
    s32 res;
    s32 cnt;

    func_ov121_020ec77c();
    func_ov121_020ec9e8();
    res = func_ov121_020eccec(1);
    if (res != 0) {
        return res;
    }
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(buf) != 0);
    if (buf[2] == 1) {
        if (buf[3] == 0) {
            if ((*(AS *) data_ov121_020f77f8).f4 == 0) {
                cnt = data_ov121_020f5990;
                if (cnt > 0) {
                    data_ov121_020f5990              = cnt - 1;
                    (*(AS *) data_ov121_020f77f8).f4 = 1;
                } else {
                    (*(AS *) data_ov121_020f77f8).f4 = 0;
                }
                r = func_ov121_020ead78(buf[0], buf[1], 0, 0x31, data_ov121_020f6d60.fl.b24, data_ov121_020f6d60.f_a40);
                switch (r) {
                    case 8:
                    case 11:
                        func_020037e8(0x66);
                        func_ov121_020f2bec(0x14, 0x1B, 0xA, 3, 0xB, 0x13, 0);
                        if (func_ov121_020ec828(r) == 0) {
                            func_ov121_020f2bec(0x14, 0x18, 0xA, 3, 0xB, 0x13, 0);
                        } else {
                            func_ov121_020f2bec(0x14, 0x18, 0xA, 3, 0xB, 0x13, 0);
                            return 4;
                        }
                        break;
                    case 9:
                        func_020037e8(0x66);
                        func_ov121_020f2bec(0, 0x1B, 0xA, 3, 5, 0x13, 0);
                        if (func_ov121_020ec828(r) == 0) {
                            func_ov121_020f2bec(0, 0x18, 0xA, 3, 5, 0x13, 0);
                        } else {
                            func_ov121_020f2bec(0, 0x18, 0xA, 3, 5, 0x13, 0);
                            return 6;
                        }
                        break;
                    case 10:
                        func_020037e8(0x66);
                        func_ov121_020f2bec(0xA, 0x1B, 0xA, 3, 0x11, 0x13, 0);
                        if (func_ov121_020ec828(r) == 0) {
                            func_ov121_020f2bec(0xA, 0x18, 0xA, 3, 0x11, 0x13, 0);
                        } else {
                            func_ov121_020f2bec(0xA, 0x18, 0xA, 3, 0x11, 0x13, 0);
                            return 7;
                        }
                        break;
                    case 0x24:
                        func_020037e8(0x66);
                        data_ov121_020f6d60.fl.mode = 1;
                        if (func_ov121_020ec828(r) == 0) {
                            data_ov121_020f6d60.fl.mode = 0;
                        } else {
                            return 6;
                        }
                        break;
                    case 0x25:
                        func_020037e8(0x66);
                        data_ov121_020f6d60.fl.mode = 2;
                        if (func_ov121_020ec828(r) == 0) {
                            data_ov121_020f6d60.fl.mode = 0;
                        } else {
                            return 7;
                        }
                        break;
                    case 0x26:
                        func_020037e8(0x66);
                        func_ov121_020f2bec(0, 0x1B, 0xA, 3, 0xB, 0x13, 0);
                        if (func_ov121_020ec828(r) == 0) {
                            func_ov121_020f2bec(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                        } else {
                            func_ov121_020f2bec(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                            return 5;
                        }
                        break;
                }
            } else {
                cnt = data_ov121_020f5990;
                if (cnt > 0) {
                    data_ov121_020f5990              = cnt - 1;
                    (*(AS *) data_ov121_020f77f8).f4 = 1;
                } else {
                    (*(AS *) data_ov121_020f77f8).f4 = 0;
                }
            }
        }
    } else {
        data_ov121_020f5990              = 0x10;
        (*(AS *) data_ov121_020f77f8).f4 = 0;
    }
    return 0;
}
