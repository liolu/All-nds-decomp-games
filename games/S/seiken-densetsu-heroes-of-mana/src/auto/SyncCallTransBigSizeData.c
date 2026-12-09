/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct A {
    u8 pad[0x168];
    s32 cnt;
    u32 pad2;
    u32 p0 : 6;
    u32 f2 : 5;
    u32 p1 : 8;
    u32 f1 : 4;
    u32 p2 : 9;
    u32 q0 : 6;
    u32 f4 : 1;
    u32 q2 : 1;
    u32 f3 : 8;
    u32 q1 : 16;
} A;
typedef struct B {
    u32 w0;
    u8 pad[0xc];
    u32 g0 : 1;
    u32 g1 : 1;
    u32 f5 : 4;
    u32 g2 : 23;
    u32 g29 : 1;
    u32 g30 : 2;
} B;
typedef struct Vt {
    void (*fn[9])(void);
} Vt;
typedef struct C {
    u8 pad[0xac];
    Vt *vt;
} C;

extern A data_ov003_020b1220;
extern B *data_ov000_0204d468;
extern C data_ov003_020b2220;
void SafeDisconnect(void);
void ScanParentBeacon(void);
s32 WH_GetSystemState(void);
void WH_Reset(void);
s32 WH_GetLastError(void);
void ModeError(void);
void SendOnePack(void);
void SyncBigTransGo(void);
void TransEnddingPhase(void);

s32 SyncCallTransBigSizeData(void (*cb)(void), s32 flag) {
    u32 n;
    if (data_ov003_020b1220.f1 != 0) {
        data_ov000_0204d468->g29 = 0;
        SafeDisconnect();
        data_ov000_0204d468->w0 = 1;
        data_ov000_0204d468->g0 = 1;
        return 0;
    }
    if (data_ov003_020b1220.f2 != 0) {
        switch (data_ov003_020b1220.f2) {
            case 5:
                ScanParentBeacon();
                break;
            case 3:
                if (WH_GetSystemState() == 1) {
                    cb();
                }
                if (data_ov000_0204d468->f5 == 2) {
                    data_ov003_020b2220.vt->fn[0]();
                    data_ov003_020b1220.f2 = 0;
                } else if (data_ov000_0204d468->f5 == 11) {
                    data_ov003_020b2220.vt->fn[8]();
                    data_ov003_020b1220.f2 = 0;
                }
                break;
        }
    } else {
        switch (WH_GetSystemState()) {
            case 8:
                WH_Reset();
                break;
            case 1:
                if (flag != 0) {
                    if (data_ov003_020b1220.cnt < 5) {
                        cb();
                        data_ov003_020b1220.cnt++;
                        break;
                    }
                } else {
                    cb();
                }
            case 9:
                if (WH_GetLastError() != 0) {
                    ModeError();
                }
                break;
            case 4:
            case 5:
            case 6:
                n = data_ov003_020b1220.f3;
                if (n != 0) {
                    if (n != 1) {
                        data_ov003_020b1220.f3 = n - 1;
                    } else {
                        if (data_ov003_020b1220.f4) {
                            SendOnePack();
                        }
                        SyncBigTransGo();
                    }
                }
                break;
        }
    }
    TransEnddingPhase();
    return 1;
}
