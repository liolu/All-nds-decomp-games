#include "m2c.h"
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 valid;
} TP;
typedef struct {
    s16 sel;
    s16 prevSel;
    u16 n;
    volatile s16 f6;
    s32 enabled;
    TP last;
} Cfg;
typedef struct {
    u8 pad0[0xA];
    s16 idx;
    u8 padc[4];
    s32 result;
    volatile s32 f14;
    u8 pad18[8];
    s32 busy;
    s32 mode;
    u8 pad28[0x34];
    u16 f5c;
    u8 pad5e[0x22];
    volatile TP f80;
} St;
extern TP data_02088460[5];
extern TP data_02088488[5];
extern TP data_020884b0[6];
extern Cfg data_0206cee8;
extern St data_02088430[];
s32 func_0203096c(void);
void func_02059a5c(void *, void *, s32);
s32 func_0203097c(TP *, s16 *);
s16 func_020307c8(u16, u16);

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_02030360(void) {
    s32 i;
    s32 n;
    s32 idx;
    TP *p;
    u32 k;
    if (data_0206cee8.n == 0) {
        return;
    }
    if (func_0203096c() != 0 && data_0206cee8.enabled != 0 && data_02088430->busy == 0) {
        func_02059a5c(data_02088460, data_02088488, sizeof(data_02088488));
        data_02088430->result = func_0203097c(data_02088488, &data_02088430->idx);
        if (data_02088430->result != 0) {
            data_02088430->f80 = data_020884b0[data_0206cee8.n];
            func_02059a5c(&data_020884b0[1], &data_02088488[1], data_0206cee8.n * sizeof(TP));
            for (i = 1; i <= data_0206cee8.n; i++) {
                if (i >= data_02088430->idx) {
                    s32 k2 = (i == data_02088430->idx) ? 0 : (u16) (i - 1);
                    if (data_020884b0[k2].touch == 1 && data_020884b0[k2].valid == 0) {
                        data_020884b0[i].x =
                            (FX_Mul(data_020884b0[k2].x << 12, 0x800) + FX_Mul(data_020884b0[i].x << 12, 0x800)) >> 12;
                        data_020884b0[i].y =
                            (FX_Mul(data_020884b0[k2].y << 12, 0x800) + FX_Mul(data_020884b0[i].y << 12, 0x800)) >> 12;
                    }
                }
            }
        } else {
            func_02059a5c(data_020884b0, data_02088488, sizeof(data_02088488));
        }
        if (data_02088430->mode == 1) {
            if (data_02088430->result != 1) {
                return;
            }
            data_0206cee8.prevSel = data_0206cee8.sel;
            k                     = data_0206cee8.n;
            if (data_02088488[k].touch == 1 && data_02088488[k].valid == 0) {
                data_0206cee8.last = data_02088488[k];
                data_0206cee8.sel  = func_020307c8(data_02088488[k].x, data_02088488[k].y);
                if (data_02088430->f5c != 0) {
                    return;
                }
                if (data_02088488[data_0206cee8.n].touch != 1) {
                    return;
                }
                data_0206cee8.f6   = data_0206cee8.sel;
                data_02088430->f14 = 0;
            } else {
                data_0206cee8.sel = -1;
            }
        } else {
            data_0206cee8.prevSel = -1;
            data_0206cee8.f6      = -1;
            data_0206cee8.sel     = -1;
        }
    } else if (data_02088430->busy != 0) {
        data_0206cee8.prevSel = -1;
        data_0206cee8.f6      = -1;
        data_0206cee8.sel     = -1;
    }
}
