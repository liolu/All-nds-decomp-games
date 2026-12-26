/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

typedef struct {
    u32 sel : 16;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 rest : 13;
} Btn;

typedef struct {
    s16 v0;
    u16 pad2;
    Btn btn;
    s32 f8;
} S5cac;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 r4 : 4;
    u32 sel : 8;
    u32 r16 : 16;
    u8 pad4[9];
    u8 pos;
    u8 padE[6];
    u32 f14 : 8;
    u32 f14hi : 24;
    u8 pad18[0x584 - 0x18];
    u32 f584;
} S6608;

typedef struct {
    u32 lo : 16;
    u32 hi : 16;
    u8 pad[0x58];
} E667c;

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
    u8 pad[0x58];
} E6680;

typedef struct {
    u8 pad[0xa40];
    s32 a40;
    u8 pad2[4];
    u32 lo : 16;
    u32 m : 8;
    u32 f : 1;
    u32 f1 : 7;
} S6d60;

typedef struct {
    u32 r0 : 1;
    u32 b1 : 1;
    u32 r2 : 8;
    u32 n10 : 4;
    u32 n14 : 4;
    u32 n18 : 4;
    u32 r22 : 10;
} F5d60;

typedef struct {
    u8 pad[0x58];
    F5d60 f58;
    u8 pad2[0xb4 - 0x5c];
    F5d60 fb4;
} S5d60;

typedef struct {
    u8 pad[0x10];
    u32 lo : 28;
    u32 b28 : 1;
    u32 hi : 3;
} S1548;

extern s32 data_ov121_020f25e0;
extern s32 data_ov121_020f078c;
extern S5cac data_ov121_020f0aac;
extern S6608 data_ov121_020f1408;
extern Btn data_ov121_020f09d4;
extern Btn data_ov121_020f0a64;
extern Btn data_ov121_020f098c;
extern Btn data_ov121_020f0a1c;
extern Btn data_ov121_020f0988;
extern S6d60 data_ov121_020f1b60;
extern u8 data_ov121_020f1414[];
extern E6680 data_ov121_020f1480[];
extern E667c data_ov121_020f147c[];
extern u8 data_ov003_020b11cc[];
extern S5d60 data_ov121_020f0b60;
extern S1548 *data_ov000_0204d468;
extern s32 data_ov121_020f0980;

void func_ov121_020e77d8(void);
void func_ov121_020e7978(void);
void func_ov121_020e7920(void);
s32 func_ov121_020e7c7c(s32);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
s32 func_ov121_020e5dd8(s32, s32, s32, s32, s32, s32);
void func_020037e8(int);
s32 func_ov121_020e7884(s32);
s32 func_ov121_020ee048(void);
s32 func_ov121_020e9cc4(s32, void *);
void func_ov121_020e9830(void *, void *);
s32 VsParaUpDown(s32);
void changeParamVS(s32);
void func_ov121_020ec5fc(void);
void func_ov121_020e7728(s32, s32, s32);
void func_ov121_020e7684(s32, s32, s32);
void func_ov121_020ea6cc(s32);
s32 func_ov121_020e7884(s32);
void func_ov121_020eda78(s32, s32, s32, s32, s32, s32, s32);

s32 func_ov121_020e7db8(void) {
    TPData tp;
    s32 idx;
    s32 r;
    s32 i;

    func_ov121_020e77d8();
    func_ov121_020e7978();
    func_ov121_020e7920();
    if ((r = func_ov121_020e7c7c(0)) != 0) {
        return r;
    }
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    if (tp.touch == 1) {
        if (tp.validity == 0) {
            if (data_ov121_020f25e0 == 0) {
                if (data_ov121_020f078c <= 0) {
                    data_ov121_020f25e0 = 0;
                } else {
                    data_ov121_020f078c--;
                    data_ov121_020f25e0 = 1;
                }
                data_ov121_020f0aac.btn.sel = 0x31;
                data_ov121_020f1408.f14     = 0x31;
                data_ov121_020f0aac.btn.sel = 0x31;
                data_ov121_020f09d4.sel     = 0x31;
                data_ov121_020f0a64.sel     = 0x31;
                data_ov121_020f098c.sel     = 0x31;
                data_ov121_020f0a1c.sel     = 0x31;
                idx = func_ov121_020e5dd8(tp.x, tp.y, 0, 0x31, data_ov121_020f1b60.f, data_ov121_020f1b60.a40);
                switch (idx) {
                    case 3:
                        func_020037e8(0x89);
                        data_ov121_020f1408.b2 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f1408.b2 = 0;
                            break;
                        }
                        data_ov121_020f1408.b2  = 0;
                        data_ov121_020f1b60.a40 = 0x4000;
                        if (func_ov121_020ee048() != 0) {
                            return 3;
                        }
                        data_ov121_020f1b60.a40 = 1;
                        break;
                    case 4:
                        func_020037e8(0x66);
                        data_ov121_020f1408.b3 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f1408.b3 = 0;
                            break;
                        }
                        data_ov121_020f1408.b3 = 0;
                        return 1;
                    case 0:
                    case 1:
                        func_020037e8(0x88);
                        data_ov121_020f1408.f14 = idx;
                        if (func_ov121_020e9cc4(idx, data_ov121_020f1414) == 0) {
                            data_ov121_020f078c = 0xFFFF;
                        }
                        break;
                    case 2:
                        data_ov121_020f078c = 0xFFFF;
                        func_ov121_020e9830(&tp, data_ov121_020f1414);
                        break;
                    case 5:
                    case 6:
                    case 7:
                        if (data_ov121_020f1480[data_ov121_020f1408.pos + idx - 5].b0) {
                            func_020037e8(0x66);
                            data_ov121_020f1408.sel = data_ov121_020f1408.pos + idx - 5;
                            if (func_ov121_020e7884(idx) == 0) {
                                data_ov121_020f1408.sel = 0xFF;
                                break;
                            }
                            data_ov121_020f1408.sel  = 0xFF;
                            data_ov121_020f1408.f584 = data_ov121_020f147c[data_ov121_020f1408.pos + idx - 5].hi;
                            return 2;
                        }
                        break;
                    case 13:
                        if (VsParaUpDown(2) != 0) {
                            changeParamVS(2);
                            data_ov121_020f0aac.btn.sel = idx;
                            func_020037e8(0x66);
                            data_ov121_020f0aac.v0  = data_ov003_020b11cc[0];
                            data_ov121_020f1b60.lo  = data_ov121_020f1b60.a40;
                            data_ov121_020f1b60.a40 = 0x20;
                            func_ov121_020ec5fc();
                            data_ov121_020f0aac.f8 = 1;
                        }
                        break;
                    case 14:
                        if (VsParaUpDown(3) != 0) {
                            changeParamVS(3);
                            data_ov121_020f0aac.btn.sel = idx;
                            func_020037e8(0x66);
                            data_ov121_020f0aac.v0  = data_ov003_020b11cc[0];
                            data_ov121_020f1b60.lo  = data_ov121_020f1b60.a40;
                            data_ov121_020f1b60.a40 = 0x20;
                            func_ov121_020ec5fc();
                            data_ov121_020f0aac.f8 = 1;
                        }
                        break;
                    case 15:
                        func_020037e8(0x89);
                        data_ov121_020f0aac.btn.b16 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0aac.btn.b16 = 0;
                            break;
                        }
                        data_ov121_020f0aac.btn.b16 = 0;
                        data_ov121_020f1408.b0      = 0;
                        return 4;
                    case 12:
                        func_020037e8(0x66);
                        data_ov121_020f0aac.btn.b17 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0aac.btn.b17 = 0;
                        } else {
                            data_ov121_020f0aac.btn.b17 = 0;
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f1b60.a40 = 0x40;
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                        }
                        break;
                    case 19:
                        func_020037e8(0x89);
                        data_ov121_020f09d4.b17 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f09d4.b17 = 0;
                        } else {
                            data_ov121_020f09d4.b17 = 0;
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f0aac.btn.b18 = 0;
                            data_ov121_020f1b60.a40     = 0x20;
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                        }
                        break;
                    case 17:
                        if (VsParaUpDown(6) != 0) {
                            changeParamVS(6);
                            data_ov121_020f09d4.sel = idx;
                            func_020037e8(0x66);
                            data_ov121_020f0b60.f58.n10 = data_ov003_020b11cc[1];
                            data_ov121_020f1b60.a40     = 0x40;
                            func_ov121_020ec5fc();
                            data_ov121_020f0aac.f8 = 1;
                        }
                        break;
                    case 18:
                        if (VsParaUpDown(7) != 0) {
                            changeParamVS(7);
                            data_ov121_020f09d4.sel = idx;
                            func_020037e8(0x66);
                            data_ov121_020f0b60.f58.n10 = data_ov003_020b11cc[1];
                            data_ov121_020f1b60.a40     = 0x40;
                            func_ov121_020ec5fc();
                            data_ov121_020f0aac.f8 = 1;
                        }
                        break;
                    case 16:
                        func_020037e8(0x66);
                        data_ov121_020f09d4.b18 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f09d4.b18 = 0;
                        } else {
                            data_ov121_020f09d4.b18 = 0;
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f1b60.a40 = 0x80;
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                        }
                        break;
                    case 23:
                        func_020037e8(0x89);
                        data_ov121_020f0a64.b17 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0a64.b17 = 0;
                        } else {
                            data_ov121_020f0a64.b17 = 0;
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f1b60.a40 = 0x40;
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                        }
                        break;
                    case 21:
                        if (VsParaUpDown(0xA) != 0) {
                            changeParamVS(0xA);
                            data_ov121_020f0a64.sel = idx;
                            func_020037e8(0x66);
                            data_ov121_020f0b60.f58.n18 = data_ov003_020b11cc[2];
                            data_ov121_020f1b60.a40     = 0x80;
                            func_ov121_020ec5fc();
                            data_ov121_020f0aac.f8 = 1;
                        }
                        break;
                    case 22:
                        if (VsParaUpDown(0xB) != 0) {
                            changeParamVS(0xB);
                            data_ov121_020f0a64.sel = idx;
                            func_020037e8(0x66);
                            data_ov121_020f0b60.f58.n18 = data_ov003_020b11cc[2];
                            data_ov121_020f1b60.a40     = 0x80;
                            func_ov121_020ec5fc();
                            data_ov121_020f0aac.f8 = 1;
                        }
                        break;
                    case 20:
                        func_020037e8(0x66);
                        data_ov121_020f0a64.b18 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0a64.b18 = 0;
                        } else {
                            data_ov121_020f0a64.b18 = 0;
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f1b60.a40 = 0x100;
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                        }
                        break;
                    case 27:
                        func_020037e8(0x89);
                        data_ov121_020f098c.b17 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f098c.b17 = 0;
                        } else {
                            data_ov121_020f098c.b17 = 0;
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f1b60.a40 = 0x80;
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                        }
                        break;
                    case 25:
                        if (VsParaUpDown(0x11) != 0) {
                            changeParamVS(0x11);
                            data_ov121_020f098c.sel = idx;
                            func_020037e8(0x66);
                            data_ov121_020f0b60.f58.b1 = data_ov003_020b11cc[0xA];
                            data_ov121_020f1b60.a40    = 0x100;
                            func_ov121_020ec5fc();
                            data_ov121_020f0aac.f8 = 1;
                        }
                        break;
                    case 26:
                        if (VsParaUpDown(0x12) != 0) {
                            changeParamVS(0x12);
                            data_ov121_020f098c.sel = idx;
                            func_020037e8(0x66);
                            data_ov121_020f0b60.f58.b1 = data_ov003_020b11cc[0xA];
                            data_ov121_020f1b60.a40    = 0x100;
                            func_ov121_020ec5fc();
                            data_ov121_020f0aac.f8 = 1;
                        }
                        break;
                    case 24:
                        func_020037e8(0x66);
                        data_ov121_020f098c.b18 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f098c.b18 = 0;
                        } else {
                            data_ov121_020f098c.b18 = 0;
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f1b60.a40 = 0x200;
                            for (i = 0; i < 9; i++) {
                                func_ov121_020ea6cc(i);
                            }
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                        }
                        break;
                    case 31:
                        func_020037e8(0x89);
                        data_ov121_020f0a1c.b17 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0a1c.b17 = 0;
                            break;
                        }
                        data_ov121_020f0a1c.b17 = 0;
                        if (data_ov000_0204d468->b28 == 0) {
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f1b60.a40 = 0x100;
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                            break;
                        }
                        data_ov121_020f1408.b0 = 0;
                        return 4;
                    case 29:
                        data_ov121_020f078c = 8;
                        data_ov121_020f25e0 = 1;
                        if (data_ov000_0204d468->b28 == 0) {
                            if (VsParaUpDown(0x15) != 0) {
                                changeParamVS(0x15);
                                data_ov121_020f0a1c.sel = idx;
                                func_020037e8(0x66);
                                data_ov121_020f0b60.f58.n14 = data_ov003_020b11cc[8];
                                data_ov121_020f1b60.a40     = 0x200;
                            }
                        } else if (VsParaUpDown(0x20) != 0) {
                            changeParamVS(0x20);
                            data_ov121_020f0a1c.sel = idx;
                            func_020037e8(0x66);
                            data_ov121_020f0b60.fb4.n14 = data_ov003_020b11cc[0x28];
                            data_ov121_020f1b60.a40     = 0x200;
                        }
                        break;
                    case 30:
                        data_ov121_020f078c = 8;
                        data_ov121_020f25e0 = 1;
                        if (data_ov000_0204d468->b28 == 0) {
                            if (VsParaUpDown(0x16) != 0) {
                                changeParamVS(0x16);
                                data_ov121_020f0a1c.sel = idx;
                                func_020037e8(0x66);
                                data_ov121_020f0b60.f58.n14 = data_ov003_020b11cc[8];
                                func_ov121_020ea6cc(data_ov121_020f0b60.f58.n14);
                                data_ov121_020f1b60.a40 = 0x200;
                            }
                        } else if (VsParaUpDown(0x21) != 0) {
                            changeParamVS(0x21);
                            data_ov121_020f0a1c.sel = idx;
                            func_020037e8(0x66);
                            data_ov121_020f0b60.fb4.n14 = data_ov003_020b11cc[0x28];
                            func_ov121_020ea6cc(data_ov121_020f0b60.fb4.n14);
                            data_ov121_020f1b60.a40 = 0x200;
                        }
                        break;
                    case 28:
                        func_020037e8(0x66);
                        data_ov121_020f0a1c.b18 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0a1c.b18 = 0;
                        } else {
                            data_ov121_020f0a1c.b18 = 0;
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f1408.b0  = 0;
                            data_ov121_020f1b60.a40 = 0x1000;
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                        }
                        break;
                    case 32:
                        func_020037e8(0x89);
                        data_ov121_020f0988.b17 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0988.b17 = 0;
                        } else {
                            data_ov121_020f0988.b17 = 0;
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f1b60.a40 = 0x200;
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                        }
                        break;
                    case 33:
                        func_020037e8(0x89);
                        data_ov121_020f0988.b17 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0988.b17 = 0;
                        } else {
                            data_ov121_020f0988.b17 = 0;
                            func_ov121_020e7728(-0x10, 1, 1);
                            data_ov121_020f1b60.a40 = 0x200;
                            func_ov121_020ec5fc();
                            func_ov121_020e7684(-0x10, 1, 1);
                        }
                        break;
                    case 34:
                        func_020037e8(0x66);
                        data_ov121_020f0988.b18 = 1;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0988.b18 = 0;
                            break;
                        }
                        data_ov121_020f0988.b18 = 0;
                        return 5;
                    case 39:
                    case 40:
                    case 41:
                        func_020037e8(0x66);
                        data_ov121_020f0980 = idx;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0980 = 0x31;
                            break;
                        }
                        data_ov121_020f0980 = 0x31;
                        switch (idx) {
                            case 39:
                                return 9;
                            case 40:
                                return 0xB;
                            case 41:
                                return 0xC;
                        }
                        break;
                    case 42:
                    case 43:
                    case 44:
                    case 45:
                        func_020037e8(0x66);
                        data_ov121_020f0980 = idx;
                        if (func_ov121_020e7884(idx) == 0) {
                            data_ov121_020f0980 = 0x31;
                            break;
                        }
                        data_ov121_020f0980 = 0x31;
                        switch (idx) {
                            case 42:
                                return 9;
                            case 43:
                                return 0xA;
                            case 44:
                                return 0xB;
                            case 45:
                                return 0xC;
                        }
                        break;
                    case 46:
                    case 47:
                    case 48:
                        func_020037e8(0x66);
                        func_ov121_020eda78(0, 0x1B, 0xA, 3, 0xB, 0x13, 0);
                        if (func_ov121_020e7884(idx) == 0) {
                            func_ov121_020eda78(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                            break;
                        }
                        func_ov121_020eda78(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                        return 5;
                }
                if (data_ov121_020f078c == 0xFFFF) {
                    data_ov121_020f25e0 = 1;
                }
            } else {
                if (data_ov121_020f078c <= 0) {
                    data_ov121_020f25e0 = 0;
                } else {
                    data_ov121_020f078c--;
                    data_ov121_020f25e0 = 1;
                }
            }
        }
    } else {
        data_ov121_020f078c         = 0x20;
        data_ov121_020f25e0         = 0;
        data_ov121_020f0aac.btn.sel = 0x31;
        data_ov121_020f09d4.sel     = 0x31;
        data_ov121_020f0a64.sel     = 0x31;
        data_ov121_020f098c.sel     = 0x31;
        data_ov121_020f0a1c.sel     = 0x31;
        data_ov121_020f1408.f14     = 0x31;
    }
    return 0;
}
