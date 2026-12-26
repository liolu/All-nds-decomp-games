/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

typedef struct {
    u8 pad[8];
    u8 b8[4];
    u32 pc : 31;
    u32 c31 : 1;
    u32 p0 : 22;
    u32 k : 8;
    u32 p30 : 1;
    u32 b31 : 1;
} Ent;

typedef struct {
    Ent ents[(0x108c) / 0x14];
    u8 pad[0x108c - (0x108c / 0x14) * 0x14];
    u32 q0 : 29;
    u32 q29 : 2;
    u32 q31 : 1;
    u32 bits[1];
} Save;

typedef struct {
    u8 pad0[0x2c];
    Save *save;
    Ent *ent;
} Game;

typedef struct {
    s16 f0;
    u16 pad2;
    u32 lo : 16;
    u32 b16 : 8;
    u32 b24 : 1;
    u32 p25 : 2;
    u32 b27 : 1;
    u32 p28 : 4;
    s32 f8;
} CursorA;

typedef struct {
    u8 f0;
    u8 f1;
    u8 pad2[6];
    u32 lo8 : 8;
    u32 rest8 : 24;
    u8 padc[8];
    u16 b0 : 1;
    u16 sel : 8;
    u16 rest : 7;
    s16 f16;
} Menu;

typedef struct {
    s16 f0;
    u16 b0 : 1;
    u16 sel : 8;
    u16 rest : 7;
} MenuD;

typedef struct {
    u8 pad[0xa10];
    u32 mode : 16;
    u32 prev : 16;
    u32 p0 : 8;
    u32 b8 : 8;
    u32 b16 : 1;
    u32 p17 : 2;
    u32 b19 : 2;
    u32 p21 : 11;
    u8 pada18[0xa40 - 0xa18];
    void *a40;
} Work;

extern CursorA data_ov120_020ef188;
extern Menu data_ov120_020ef170;
extern Menu data_ov120_020f0088;
extern Work data_ov120_020ef63c;
extern Ent *data_ov120_020ef168;
extern Game *data_02038538;
extern Ent *data_ov120_020ef164;
extern MenuD data_ov120_020ef234;

s32 func_02016988(void *p);
void func_02016840(void *p);
void func_ov120_020e6280(void);
void func_ov120_020e6480(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *tp);
u32 func_ov120_020e6068(u16 x, u16 y, s32 a, s32 b, s32 c, s32 d);
void func_020037e8(s32 se);
s32 func_ov120_020e632c(u32 sel);
s32 func_ov120_020ec134(void);
void func_ov120_020e6214(s32 a, s32 b);
void func_ov120_020eb2fc(void);
void func_ov120_020e6170(s32 a, s32 b);
s32 func_ov120_020ebfa0(void);
void MIi_CpuCopy16(void *src, void *dst, s32 size);
void *func_0200ae00(void);
void MIi_CpuClear32(s32 v, void *dst, s32 size);
void *func_0200adac(void);
void func_ov120_020e7788(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_02000f44(s32 a);
void func_ov120_020e6618(s32 a);
void func_02000f78(s32 a);
s32 func_ov120_020e6674(s32 a);
s32 func_ov120_020e8de0(u32 sel);
void func_ov120_020e8974(TPData *tp, Menu *m);
void func_ov120_020ea110(s32 a);
void func_ov120_020ea0a8(void);
void func_ov120_020ec394(s32 a, s32 b);
u8 *func_ov120_020e9190(s32 a);

s32 func_ov120_020e66b0(void) {
    u8 buf[8];
    TPData tp;
    s32 repeat;
    u32 sel;
    s32 timer;
    Ent *ent;
    u32 n;
    s32 i;
    u8 *p;

    if (func_02016988(buf) != 0) {
        func_02016840(buf);
    }
    repeat = 0;
    timer  = 0x10;
    for (;;) {
        func_ov120_020e6280();
        func_ov120_020e6480();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity != 0) {
                continue;
            }
            if (repeat == 0) {
                if (timer > 0) {
                    repeat = 1;
                    timer--;
                } else {
                    repeat = 0;
                }
                data_ov120_020ef170.lo8 = 0x23;
                data_ov120_020f0088.lo8 = 0x23;
                data_ov120_020ef188.lo  = 0x23;
                data_ov120_020ef188.b16 = 0x23;
                sel = func_ov120_020e6068(tp.x, tp.y, 0, 0x23, data_ov120_020ef63c.b16, data_ov120_020ef63c.mode);
                switch (sel) {
                    case 6:
                        func_020037e8(0x89);
                        data_ov120_020ef188.b24 = 1;
                        if (func_ov120_020e632c(sel) == 0) {
                            data_ov120_020ef188.b24 = 0;
                            break;
                        }
                        data_ov120_020ef188.b24 = 0;
                        if (func_ov120_020ec134() != 0) {
                            return -1;
                        }
                        break;
                    case 32:
                    case 33:
                    case 34:
                        func_020037e8(0x66);
                        data_ov120_020ef63c.b8 = sel;
                        if (func_ov120_020e632c(sel) == 0) {
                            data_ov120_020ef63c.b8 = 0x23;
                            break;
                        }
                        data_ov120_020ef63c.b8 = 0x23;
                        return sel - 0x20;
                    case 5:
                        func_020037e8(0x89);
                        data_ov120_020ef188.b24 = 1;
                        if (func_ov120_020e632c(sel) == 0) {
                            data_ov120_020ef188.b24 = 0;
                            break;
                        }
                        data_ov120_020ef188.b24 = 0;
                        data_ov120_020ef63c.b19 = 0;
                        func_ov120_020e6214(-16, 3);
                        data_ov120_020ef63c.mode = 0x40;
                        func_ov120_020eb2fc();
                        func_ov120_020e6170(-16, 3);
                        if (func_ov120_020ebfa0() != 0) {
                            ent = &data_02038538->save->ents[data_ov120_020ef168->k];
                            if (ent->b31) {
                                data_ov120_020ef168->b31 = 1;
                            }
                            data_ov120_020ef168->c31 = 1;
                            MIi_CpuCopy16(data_ov120_020ef168, ent, 0x14);
                            n = data_ov120_020ef168->k - 0x32;
                            data_02038538->save->bits[n >> 5] |= 1 << (n & 0x1f);
                            func_ov120_020e6214(-16, 3);
                            MIi_CpuClear32(0, func_0200ae00(), 0x1000);
                            MIi_CpuCopy16(data_ov120_020ef63c.a40, func_0200adac(), 0x800);
                            func_ov120_020e7788(7, 8, 9, 0, 1, 0);
                            data_ov120_020ef63c.mode = 0x100;
                            func_ov120_020e6170(-16, 3);
                            for (i = 0; i < 4; i++) {
                                data_02038538->ent->b8[i] = data_ov120_020ef168->b8[i];
                            }
                            func_02000f44(10);
                            func_ov120_020e6618(data_02038538->save->q29 & 3);
                            func_02000f78(10);
                        }
                        func_ov120_020e6214(-16, 3);
                        data_ov120_020ef63c.mode = 0x80;
                        func_ov120_020eb2fc();
                        func_ov120_020e6170(-16, 3);
                        break;
                    case 13:
                    case 14:
                        func_020037e8(0x68);
                        timer                   = 0xffff;
                        i                       = data_ov120_020ef63c.b16 + 1;
                        data_ov120_020ef63c.b16 = i;
                        break;
                    case 7:
                    case 8:
                        if (data_ov120_020ef63c.mode == 4 && func_ov120_020e6674(data_ov120_020ef170.f16) == 0) {
                            break;
                        }
                        func_020037e8(0x88);
                        data_ov120_020ef170.lo8 = sel;
                        if (func_ov120_020e8de0(sel) == 0) {
                            timer = 0xffff;
                        }
                        break;
                    case 9:
                        if (data_ov120_020ef63c.mode == 4 && func_ov120_020e6674(data_ov120_020ef170.f16) == 0) {
                            break;
                        }
                        timer = 0xffff;
                        func_ov120_020e8974(&tp, &data_ov120_020ef170);
                        break;
                    case 10:
                    case 11:
                        func_020037e8(0x88);
                        data_ov120_020f0088.lo8 = sel;
                        if (func_ov120_020e8de0(sel) == 0) {
                            timer = 0xffff;
                        }
                        break;
                    case 12:
                        timer = 0xffff;
                        func_ov120_020e8974(&tp, &data_ov120_020f0088);
                        break;
                    case 19:
                        if (data_ov120_020ef188.f0 > 0) {
                            data_ov120_020ef188.f0--;
                        } else {
                            data_ov120_020ef188.f0 = data_ov120_020ef188.f8 - 1;
                        }
                        data_ov120_020ef188.lo = sel;
                        func_020037e8(0x66);
                        data_ov120_020ef63c.prev = data_ov120_020ef63c.mode;
                        data_ov120_020ef63c.mode = 1;
                        func_ov120_020eb2fc();
                        data_ov120_020ef188.b27 = 1;
                        break;
                    case 20:
                        if (data_ov120_020ef188.f0 < data_ov120_020ef188.f8 - 1) {
                            data_ov120_020ef188.f0++;
                        } else {
                            data_ov120_020ef188.f0 = 0;
                        }
                        data_ov120_020ef188.lo = sel;
                        func_020037e8(0x66);
                        data_ov120_020ef63c.prev = data_ov120_020ef63c.mode;
                        data_ov120_020ef63c.mode = 1;
                        func_ov120_020eb2fc();
                        data_ov120_020ef188.b27 = 1;
                        break;
                    case 21:
                        func_020037e8(0x66);
                        data_ov120_020ef188.b16 = sel;
                        if (func_ov120_020e632c(sel) == 0) {
                            data_ov120_020ef188.b16 = 0x23;
                            break;
                        }
                        data_ov120_020ef188.b16 = sel;
                        return data_ov120_020ef164[data_ov120_020ef188.f0].k;
                    case 0:
                        if (func_ov120_020e6674(data_ov120_020ef188.f0) == 0) {
                            break;
                        }
                        if (data_ov120_020ef63c.mode == 2) {
                            break;
                        }
                        timer = 0xffff;
                        func_020037e8(0x81);
                        data_ov120_020ef234.f0   = data_ov120_020ef188.f0;
                        data_ov120_020ef63c.mode = 2;
                        data_ov120_020ef234.b0   = 0;
                        func_ov120_020eb2fc();
                        break;
                    case 1:
                        if (func_ov120_020e6674(data_ov120_020ef188.f0) == 0) {
                            break;
                        }
                        if (data_ov120_020ef63c.mode == 4) {
                            break;
                        }
                        timer = 0xffff;
                        func_020037e8(0x81);
                        data_ov120_020ef170.f16  = data_ov120_020ef188.f0;
                        data_ov120_020ef63c.mode = 4;
                        data_ov120_020ef170.b0   = 0;
                        func_ov120_020eb2fc();
                        break;
                    case 2:
                        if (data_ov120_020ef63c.mode == 8) {
                            break;
                        }
                        timer = 0xffff;
                        func_020037e8(0x81);
                        data_ov120_020ef234.f0   = 0;
                        data_ov120_020ef63c.mode = 8;
                        data_ov120_020ef234.b0   = 0;
                        func_ov120_020eb2fc();
                        break;
                    case 3:
                        if (data_ov120_020ef63c.mode == 0x10) {
                            break;
                        }
                        timer = 0xffff;
                        func_020037e8(0x81);
                        data_ov120_020ef170.f16  = 0;
                        data_ov120_020ef63c.mode = 0x10;
                        data_ov120_020ef170.b0   = 0;
                        func_ov120_020eb2fc();
                        break;
                    case 4:
                        if (data_ov120_020ef63c.mode == 0x20) {
                            break;
                        }
                        timer = 0xffff;
                        func_020037e8(0x81);
                        data_ov120_020f0088.f16  = 0;
                        data_ov120_020ef63c.mode = 0x20;
                        data_ov120_020f0088.b0   = 0;
                        func_ov120_020eb2fc();
                        break;
                    case 24:
                    case 25:
                    case 26:
                    case 27:
                    case 28:
                    case 29:
                        if (data_ov120_020ef63c.mode == 4 && func_ov120_020e6674(data_ov120_020ef170.f16) == 0) {
                            break;
                        }
                        func_020037e8(0x87);
                        data_ov120_020ef170.sel = (u16) sel;
                        func_ov120_020ea110(data_ov120_020ef170.f1 + sel - 0x18);
                        if (func_ov120_020e632c(sel) == 0) {
                            data_ov120_020ef170.sel = 0x23;
                            func_ov120_020ea0a8();
                            break;
                        }
                        func_ov120_020ec394(data_ov120_020ef170.f1 + sel - 0x18, 2);
                        data_ov120_020ef170.sel = 0x23;
                        func_ov120_020ea0a8();
                        break;
                    case 15:
                    case 16:
                    case 17:
                    case 18:
                        if (data_ov120_020ef63c.mode == 2 && func_ov120_020e6674(data_ov120_020ef234.f0) == 0) {
                            break;
                        }
                        timer = 0xffff;
                        func_020037e8(0x87);
                        data_ov120_020ef234.sel = (u16) sel;
                        if (func_ov120_020e632c(sel) == 0) {
                            data_ov120_020ef234.sel = 0x23;
                            break;
                        }
                        p = func_ov120_020e9190(data_ov120_020ef234.f0);
                        if (p[sel - 7] != 0) {
                            func_ov120_020ec394(p[sel - 7], 1);
                        }
                        data_ov120_020ef234.sel = 0x23;
                        break;
                }
                if (timer == 0xffff) {
                    repeat = 1;
                }
            } else {
                if (timer > 0) {
                    repeat = 1;
                    timer--;
                } else {
                    repeat = 0;
                }
            }
        } else {
            repeat                  = 0;
            data_ov120_020ef170.lo8 = 0x23;
            data_ov120_020f0088.lo8 = 0x23;
            data_ov120_020ef188.lo  = 0x23;
            data_ov120_020ef188.b16 = 0x23;
            timer                   = 0x10;
        }
    }
}
