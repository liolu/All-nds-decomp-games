/* compiler: 2.0/sp1p5 */
/* thunkobj: rename inputLock = data_ov122_02062394 */
#include "m2c.h"

extern "C" {

void TP_RequestSamplingAsync(void);
void func_020037e8(s32);
void func_ov122_0204df3c(void);
void func_ov122_0204df6c(void);
u32 func_ov122_0204f500(s32, s32, s32, s32, s32, s32);
void func_ov122_020515dc(s32, s32, s32);
void func_ov122_020516a0(s32, s32, s32);
void func_ov122_02051728(void);
s32 func_ov122_020517d0(s32);
void func_ov122_020572b4(void);

typedef struct {
    s16 unk_0;
    u8 unk_2[0x2];
    u32 pushed : 16;
    u32 unk_4_hi : 16;
    u8 unk_8[0x4];
    s32 unk_C;
} T_data_ov122_0205ea24;
typedef struct {
    u8 unk_0[0x424];
    u32 pushed : 8;
    u32 unk_424_hi : 24;
} T_data_ov122_0205ebb0;
typedef struct {
    u8 unk_0[0x794];
    u32 pushed : 8;
    u32 unk_794_hi : 24;
} T_data_ov122_0205efe0;
typedef struct {
    u8 unk_0[0xDD4];
    s32 unk_DD4;
    u32 unk_DD8 : 24;
    u32 pushedTab : 8;
    u32 pushedButton : 8;
    u32 page : 8;
    u32 pageCount : 8;
    u32 unk_DDF_0 : 1;
    u32 unk_DDF_1 : 1;
    u32 unk_DDF_2 : 3;
    u32 unk_DDF_5 : 1;
    u32 unk_DDF_6 : 1;
    u32 unk_DDF_7 : 1;
    u32 unk_DE0_0 : 4;
    u32 unk_DE0_4 : 1;
    u32 unk_DE0_5 : 27;
    s32 unk_DE4;
    s32 unk_DE8;
    u8 unk_DEC[0x40];
    s32 unk_E2C;
    s32 unk_E30;
    s32 unk_E34;
} T_data_ov122_02061504;
typedef struct {
    u8 unk_0[0x88];
    s16 unk_88;
    u16 unk_8A_0 : 1;
    u16 kind : 4;
    u16 unk_8A_5 : 11;
} T_data_ov122_02060620;
typedef struct {
    u8 unk_0[0x88];
    s16 unk_88;
    u16 unk_8A_0 : 1;
    u16 kind : 4;
    u16 unk_8A_5 : 11;
} T_data_ov122_0205fe80;
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
s32 TP_WaitCalibratedResult(TPData *);
void func_ov122_020536b4(TPData *, void *);
s32 func_ov122_02053ca4(s32, void *);
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 rest : 29;
    u32 w1;
} Slot8;
typedef struct {
    Slot8 slots[0xE0];
    u8 unk_700[0x8D];
    u8 scroll;
    u8 unk_78E[6];
    u32 pushed : 8;
    u32 unk_794_hi : 24;
} Panel;
extern T_data_ov122_0205ea24 data_ov122_0205ea24;
extern T_data_ov122_0205ebb0 data_ov122_0205ebb0;
extern M2C_UNK data_ov122_0205efcc;
extern T_data_ov122_0205efe0 data_ov122_0205efe0;
extern M2C_UNK data_ov122_0205f76c;
extern Panel data_ov122_0205f780;
extern T_data_ov122_0205fe80 data_ov122_0205fe80;
extern M2C_UNK data_ov122_0205ff0c;
extern Panel data_ov122_0205ff20;
extern T_data_ov122_02060620 data_ov122_02060620;
extern M2C_UNK data_ov122_020606ac;
extern T_data_ov122_02061504 data_ov122_02061504;

s32 func_ov122_02051a10(void) {
    /* own .bss / .data of this function: input lock and repeat delay */
    static s32 inputLock;
    static s32 data_ov122_0205dca8 = 0x10;
    TPData tp;
    s32 slot;
    s32 result;
    u32 hit;
    u32 enabled;

    result = 0;
    func_ov122_02051728();
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    if (tp.touch == 1) {
        if (tp.validity == 0) {
            if (inputLock == 0) {
                if (data_ov122_0205dca8 <= 0) {
                    inputLock = 0;
                } else {
                    data_ov122_0205dca8 -= 1;
                    inputLock = 1;
                }
                data_ov122_0205ea24.pushed = 0x34;
                data_ov122_0205ebb0.pushed = 0x34;
                data_ov122_0205ff20.pushed = 0x34;
                data_ov122_0205f780.pushed = 0x34;
                data_ov122_0205efe0.pushed = 0x34;
                hit = func_ov122_0204f500(tp.x, tp.y, 0, 0x34, data_ov122_02061504.unk_DDF_0, data_ov122_02061504.unk_DD4);
                switch (hit) {
                    default:
                        break;
                    case 0x2F:
                        func_020037e8(0x66);
                        data_ov122_02061504.pushedTab = hit;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.pushedTab = 0x34;
                        } else {
                            result                        = 6;
                            data_ov122_02061504.pushedTab = 0x34;
                        }
                        break;
                    case 0x30:
                        func_020037e8(0x66);
                        data_ov122_02061504.pushedTab = hit;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.pushedTab = 0x34;
                        } else {
                            result                        = 7;
                            data_ov122_02061504.pushedTab = 0x34;
                        }
                        break;
                    case 0x31:
                        func_020037e8(0x66);
                        data_ov122_02061504.pushedTab = hit;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.pushedTab = 0x34;
                        } else {
                            result                        = 5;
                            data_ov122_02061504.pushedTab = 0x34;
                        }
                        break;
                    case 0x0:
                    case 0x2:
                    case 0x3:
                    case 0x6:
                    case 0x33:
                        func_020037e8(0x66);
                        data_ov122_02061504.pushedTab = hit;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.pushedTab = 0x34;
                        } else {
                            result                        = 1;
                            data_ov122_02061504.pushedTab = 0x34;
                        }
                        break;
                    case 0x32:
                        func_020037e8(0x66);
                        data_ov122_02061504.pushedTab = hit;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.pushedTab = 0x34;
                        } else {
                            data_ov122_02061504.pushedTab = 0x34;
                            func_ov122_020516a0(-0x10, 1, 1);
                            data_ov122_02061504.unk_DD4 = 0x400;
                            func_ov122_020572b4();
                            func_ov122_020515dc(-0x10, 1, 1);
                        }
                        break;
                    case 0x1:
                    case 0x7:
                        func_020037e8(0x66);
                        data_ov122_02061504.pushedTab = hit;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.pushedTab = 0x34;
                        } else {
                            result                        = 2;
                            data_ov122_02061504.pushedTab = 0x34;
                        }
                        break;
                    case 0x4:
                    case 0x5:
                        func_020037e8(0x66);
                        data_ov122_02061504.unk_DDF_5 = 1;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.unk_DDF_5 = 0;
                        } else {
                            result                        = 3;
                            data_ov122_02061504.unk_DDF_5 = 0;
                        }
                        break;
                    case 0x8:
                    case 0x9:
                    case 0xA:
                    case 0xB:
                        func_020037e8(0x66);
                        data_ov122_02061504.unk_DDF_6 = 1;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.unk_DDF_6 = 0;
                        } else {
                            result                        = 4;
                            data_ov122_02061504.unk_DDF_6 = 0;
                        }
                        break;
                    case 0xC:
                        func_020037e8(0x66);
                        data_ov122_02061504.pushedButton = hit;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.pushedButton = 0x34;
                        } else {
                            data_ov122_02061504.pushedButton = 0x34;
                            data_ov122_02061504.page         = 0;
                            func_ov122_020516a0(-0x10, 1, 1);
                            data_ov122_02061504.unk_DD4 = 0x1000;
                            func_ov122_020572b4();
                            func_ov122_020515dc(-0x10, 1, 1);
                        }
                        break;
                    case 0xD:
                        func_020037e8(0x66);
                        data_ov122_02061504.pushedButton = hit;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.pushedButton = 0x34;
                        } else {
                            data_ov122_02061504.pushedButton = 0x34;
                            if (data_ov122_0205ea24.unk_C == 0) {
                                data_ov122_02061504.unk_E30 = 0;
                                data_ov122_02061504.unk_E34 = 0x78;
                                func_ov122_020516a0(-0x10, 1, 1);
                                data_ov122_02061504.unk_DD4 = 0x20000000;
                                func_ov122_020572b4();
                                func_ov122_020515dc(-0x10, 1, 1);
                            } else {
                                func_ov122_020516a0(-0x10, 3, 1);
                                data_ov122_02061504.unk_DD4 = 0x2000;
                                func_ov122_020572b4();
                                func_ov122_020515dc(-0x10, 3, 1);
                            }
                        }
                        break;
                    case 0xE:
                        func_020037e8(0x66);
                        data_ov122_02061504.pushedButton = hit;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.pushedButton = 0x34;
                        } else {
                            data_ov122_02061504.pushedButton = 0x34;
                            func_ov122_020516a0(-0x10, 3, 1);
                            data_ov122_02061504.unk_DD4 = 0x8000;
                            func_ov122_020572b4();
                            func_ov122_020515dc(-0x10, 3, 1);
                        }
                        break;
                    case 0xF:
                        func_020037e8(0x66);
                        data_ov122_02061504.pushedButton = hit;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.pushedButton = 0x34;
                        } else {
                            data_ov122_02061504.pushedButton = 0x34;
                            func_ov122_020516a0(-0x10, 1, 1);
                            data_ov122_02061504.unk_DD4 = 0x4000;
                            func_ov122_020572b4();
                            func_ov122_020515dc(-0x10, 1, 1);
                            data_ov122_02061504.unk_DDF_1 = 1;
                        }
                        break;
                    case 0x10:
                        func_020037e8(0x66);
                        data_ov122_02061504.unk_DDF_7 = 1;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.unk_DDF_7 = 0;
                        } else {
                            data_ov122_02061504.unk_DDF_7 = 0;
                            func_ov122_020516a0(-0x10, 1, 1);
                            data_ov122_02061504.unk_DD4 = 0x02000000;
                            func_ov122_020572b4();
                            func_ov122_020515dc(-0x10, 1, 1);
                        }
                        break;
                    case 0x11:
                    case 0x1A:
                        func_020037e8(0x66);
                        data_ov122_02061504.unk_DE8 = 1;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.unk_DE8 = 0;
                        } else {
                            data_ov122_02061504.unk_DE8 = 0;
                            func_ov122_020516a0(-0x10, 1, 1);
                            data_ov122_02061504.unk_DD4 = 0x400;
                            func_ov122_020572b4();
                            func_ov122_020515dc(-0x10, 1, 1);
                        }
                        break;
                    case 0x16:
                    case 0x1B:
                        func_020037e8(0x66);
                        data_ov122_02061504.unk_DE8 = 1;
                        if (func_ov122_020517d0(hit) == 0) {
                            data_ov122_02061504.unk_DE8 = 0;
                        } else {
                            data_ov122_02061504.unk_DE8 = 0;
                            func_ov122_020516a0(-0x10, 3, 1);
                            data_ov122_02061504.unk_DD4 = 0x800;
                            func_ov122_020572b4();
                            data_ov122_02061504.unk_DD4 = 0x400;
                            func_ov122_020572b4();
                            func_ov122_020515dc(-0x10, 3, 1);
                        }
                        break;
                    case 0x12:
                        if (data_ov122_02061504.page != 0) {
                            func_020037e8(0x66);
                            data_ov122_02061504.unk_DE0_4 = 1;
                            if (func_ov122_020517d0(hit) == 0) {
                                data_ov122_02061504.unk_DE0_4 = 0;
                            } else {
                                data_ov122_02061504.unk_DE0_4 = 0;
                                func_ov122_020516a0(-0x10, 1, 1);
                                data_ov122_02061504.page--;
                                data_ov122_02061504.unk_DD4 = 0x1000;
                                func_ov122_020572b4();
                                func_ov122_020515dc(-0x10, 1, 1);
                            }
                        }
                        break;
                    case 0x13:
                        if (data_ov122_02061504.page < data_ov122_02061504.pageCount - 1) {
                            func_020037e8(0x66);
                            data_ov122_02061504.unk_DE4 = 1;
                            if (func_ov122_020517d0(hit) == 0) {
                                data_ov122_02061504.unk_DE4 = 0;
                            } else {
                                data_ov122_02061504.unk_DE4 = 0;
                                func_ov122_020516a0(-0x10, 1, 1);
                                data_ov122_02061504.page++;
                                data_ov122_02061504.unk_DD4 = 0x1000;
                                func_ov122_020572b4();
                                func_ov122_020515dc(-0x10, 1, 1);
                            }
                        }
                        break;
                    case 0x14:
                        func_020037e8(0x66);
                        data_ov122_0205ea24.pushed = hit;
                        if (data_ov122_0205ea24.unk_0 == 0) {
                            data_ov122_0205ea24.unk_0 = data_ov122_0205ea24.unk_C - 1;
                        } else {
                            data_ov122_0205ea24.unk_0 = data_ov122_0205ea24.unk_0 - 1;
                        }
                        data_ov122_02061504.unk_DD4 = 0x2000;
                        func_ov122_020572b4();
                        break;
                    case 0x15:
                        func_020037e8(0x66);
                        data_ov122_0205ea24.pushed = hit;
                        if (data_ov122_0205ea24.unk_0 >= data_ov122_0205ea24.unk_C - 1) {
                            data_ov122_0205ea24.unk_0 = 0;
                        } else {
                            data_ov122_0205ea24.unk_0 = data_ov122_0205ea24.unk_0 + 1;
                        }
                        data_ov122_02061504.unk_DD4 = 0x2000;
                        func_ov122_020572b4();
                        break;
                    case 0x17:
                    case 0x18:
                        func_020037e8(0x88);
                        data_ov122_0205ebb0.pushed = hit;
                        if (func_ov122_02053ca4(hit, &data_ov122_0205efcc) == 0) {
                            data_ov122_0205dca8 = 0xFFFF;
                        }
                        break;
                    case 0x19:
                        data_ov122_0205dca8 = 0xFFFF;
                        func_ov122_020536b4(&tp, &data_ov122_0205efcc);
                        break;
                    case 0x1C:
                        data_ov122_0205dca8 = 0xFFFF;
                        func_020037e8(0x81);
                        data_ov122_02061504.unk_DD4 = 0x8000;
                        func_ov122_020572b4();
                        break;
                    case 0x1D:
                        data_ov122_0205dca8 = 0xFFFF;
                        func_020037e8(0x81);
                        data_ov122_02061504.unk_DD4 = 0x10000;
                        func_ov122_020572b4();
                        break;
                    case 0x1E:
                        data_ov122_0205dca8 = 0xFFFF;
                        func_020037e8(0x81);
                        data_ov122_02061504.unk_DD4 = 0x40000;
                        func_ov122_020572b4();
                        break;
                    case 0x1F:
                    case 0x20:
                        func_020037e8(0x88);
                        data_ov122_0205ff20.pushed = hit;
                        if (func_ov122_02053ca4(hit, &data_ov122_020606ac) == 0) {
                            data_ov122_0205dca8 = 0xFFFF;
                        }
                        break;
                    case 0x21:
                        data_ov122_0205dca8 = 0xFFFF;
                        func_ov122_020536b4(&tp, &data_ov122_020606ac);
                        break;
                    case 0x22:
                    case 0x23:
                        data_ov122_0205dca8 = 0xFFFF;
                        enabled             = data_ov122_0205ff20.slots[data_ov122_0205ff20.scroll + hit - 0x22].b0;
                        if (enabled != 0) {
                            func_ov122_0204df3c();
                            slot                               = data_ov122_0205ff20.scroll + hit - 0x22;
                            data_ov122_0205ff20.slots[slot].b1 = 1;
                            data_ov122_02060620.unk_88         = (s16) data_ov122_0205ff20.scroll + hit - 0x22;
                            func_020037e8(0x66);
                            data_ov122_02060620.kind    = 0;
                            data_ov122_02061504.unk_DD4 = 0x20000;
                            func_ov122_020572b4();
                        }
                        break;
                    case 0x24:
                    case 0x25:
                        data_ov122_0205dca8 = 0xFFFF;
                        enabled             = data_ov122_0205ff20.slots[data_ov122_0205ff20.scroll + hit - 0x24].b0;
                        if (enabled != 0) {
                            func_ov122_0204df3c();
                            slot                               = data_ov122_0205ff20.scroll + hit - 0x24;
                            data_ov122_0205ff20.slots[slot].b2 = 1;
                            data_ov122_02060620.unk_88         = (s16) data_ov122_0205ff20.scroll + hit - 0x24;
                            func_020037e8(0x66);
                            data_ov122_02060620.kind    = 1;
                            data_ov122_02061504.unk_DD4 = 0x20000;
                            func_ov122_020572b4();
                        }
                        break;
                    case 0x26:
                    case 0x27:
                        func_020037e8(0x88);
                        data_ov122_0205f780.pushed = hit;
                        if (func_ov122_02053ca4(hit, &data_ov122_0205ff0c) == 0) {
                            data_ov122_0205dca8 = 0xFFFF;
                        }
                        break;
                    case 0x28:
                        data_ov122_0205dca8 = 0xFFFF;
                        func_ov122_020536b4(&tp, &data_ov122_0205ff0c);
                        break;
                    case 0x29:
                    case 0x2A:
                    case 0x2B:
                        data_ov122_0205dca8 = 0xFFFF;
                        enabled             = data_ov122_0205f780.slots[data_ov122_0205f780.scroll + hit - 0x29].b0;
                        if (enabled != 0) {
                            func_ov122_0204df6c();
                            slot                               = data_ov122_0205f780.scroll + hit - 0x29;
                            data_ov122_0205f780.slots[slot].b1 = 1;
                            data_ov122_0205fe80.unk_88         = (s16) data_ov122_0205f780.scroll + hit - 0x29;
                            func_020037e8(0x66);
                            data_ov122_0205fe80.kind    = 2;
                            data_ov122_02061504.unk_DD4 = 0x80000;
                            func_ov122_020572b4();
                        }
                        break;
                    case 0x2C:
                    case 0x2D:
                        func_020037e8(0x88);
                        data_ov122_0205efe0.pushed = hit;
                        if (func_ov122_02053ca4(hit, &data_ov122_0205f76c) == 0) {
                            data_ov122_0205dca8 = 0xFFFF;
                        }
                        break;
                    case 0x2E:
                        data_ov122_0205dca8 = 0xFFFF;
                        func_ov122_020536b4(&tp, &data_ov122_0205f76c);
                        break;
                }
                if (data_ov122_0205dca8 == 0xFFFF) {
                    inputLock = 1;
                }
            } else if (data_ov122_0205dca8 <= 0) {
                inputLock = 0;
            } else {
                data_ov122_0205dca8 -= 1;
                inputLock = 1;
            }
        }
    } else {
        data_ov122_0205dca8        = 0x20;
        inputLock                  = 0;
        data_ov122_0205ea24.pushed = 0x34;
        data_ov122_0205ebb0.pushed = 0x34;
        data_ov122_0205ff20.pushed = 0x34;
        data_ov122_0205f780.pushed = 0x34;
        data_ov122_0205efe0.pushed = 0x34;
    }
    data_ov122_02061504.unk_E2C = result;
    return result;
}
}
