/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Eff {
    s32 u;
    s16 v;
    s16 idx;
    s32 pad;
} Eff;

typedef struct Atk {
    u32 w0;
    u32 w4;
    u32 p8 : 19;
    u32 kind : 3;
    u32 r8 : 10;
    u32 type : 6;
    u32 rc : 26;
    u32 w10;
} Atk;

typedef struct G {
    u8 pad[8];
    Atk *atk;
} G;

typedef struct H {
    u8 pad[0x10];
    u32 p : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 r : 2;
} H;

typedef struct Unit {
    u32 alive : 1;
    u32 r0 : 31;
    u8 pad4[0x3A - 4];
    u8 f3a;
    u8 pad3b[0x110 - 0x3B];
} Unit;

void SetDamagePutWithID(Eff *, s32);
extern G *data_02038538;
extern H *data_ov000_0204d468;
extern Unit data_ov003_020acb90[];

void SetDamageAfterEffectWithAttackID(s32 idx, s32 unit, s32 n, u8 *arr, s32 argC, s32 argD) {
    Eff e;
    s32 flag;
    s32 i;
    s32 k;
    s32 uo;
    s32 ao;

    flag = 0;
    if (data_ov000_0204d468->b29 && data_ov000_0204d468->b28) {
        return;
    }
    if (data_ov003_020acb90[unit].alive == 0) {
        return;
    }
    uo    = unit * 0x110;
    ao    = idx * 0x14;
    e.u   = unit;
    e.idx = idx;
    if (((Atk *) ((u8 *) data_02038538->atk + ao))->kind == 1 && n != 0) {
        for (i = 0; i < n; i++) {
            if (((Unit *) ((u8 *) data_ov003_020acb90 + uo))->f3a == arr[i]) {
                arr[0] = (&data_ov003_020acb90[0].f3a)[uo];
                break;
            }
        }
        n = 1;
    }
    if (((Atk *) ((u8 *) data_02038538->atk + ao))->type == 0xA) {
        e.v = unit;
        SetDamagePutWithID(&e, argD);
        flag = 1;
    }
    if (argC == 1) {
        flag = 0;
    }
    if (flag == 0) {
        for (k = 0; k < n; k++) {
            e.v = arr[k];
            SetDamagePutWithID(&e, argD);
        }
    }
}
