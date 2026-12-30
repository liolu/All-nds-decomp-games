/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 w0;
    u32 b0 : 1;
    u32 r4 : 31;
    u32 w8;
    u32 pc : 26;
    u32 c3 : 3;
    u32 d3 : 3;
    u32 f0 : 1;
    u32 f1 : 1;
    u32 g : 4;
    u32 h : 4;
    u32 cnt : 8;
    u32 q : 10;
    u32 f28 : 1;
    u32 f29 : 1;
    u32 f30 : 2;
} G;

typedef struct {
    u8 pad[0x10];
    void (*fn)(void);
} VT;

typedef struct {
    u8 pad[0xf44];
    VT *vt;
} OBJ;

void Wireless_OpenScreen(s32, s32);
s32 Wireless_SaveCurrentSlot(void);
void Wireless_CloseScreen(s32);
s32 PM_GetLCDPower(void);
s32 PM_SetLCDPower(s32);
s32 Wireless_UpdateLobbyInput(void);
void SetTrsObjCommand(s32, s32, s32, s32);
void Wireless_UpdateFrame(void);
s32 CallTrsForLoop(void);

extern G *data_ov000_0204d468;
extern OBJ data_ov003_020b1388;

s32 Sample_SeparateOfAfterBattle(void) {
    s32 s;
    s32 r;

    data_ov000_0204d468->b0 = 1;
    Wireless_OpenScreen(0x10000, 0x40000000);
    Wireless_SaveCurrentSlot();
    Wireless_CloseScreen(0x10000);
    if (((s32) (*(volatile u16 *) 0x27fffa8 & 0x8000) >> 15) == 0 && PM_GetLCDPower() == 0) {
        do {
        } while (PM_SetLCDPower(1) != 1);
    }
    if (data_ov000_0204d468->f28 == 0) {
        Wireless_OpenScreen(0x20000, 0x40000000);
    } else {
        Wireless_OpenScreen(0x40000, 0x40000000);
    }
    data_ov000_0204d468->cnt = 0;
    data_ov000_0204d468->f1  = 0;
    data_ov000_0204d468->b0  = 0;
    while (1) {
        if (data_ov000_0204d468->c3 == 0) {
            s = 0;
            switch (Wireless_UpdateLobbyInput()) {
                case 9:
                    s = 1;
                    break;
                case 10:
                    s = 2;
                    break;
                case 11:
                    s = 3;
                    break;
                case 12:
                    s = 4;
                    break;
                case 14:
                    data_ov003_020b1388.vt->fn();
                    return 0;
            }
            if (s != 0) {
                data_ov000_0204d468->f1 = 1;
                data_ov000_0204d468->d3 = s;
                SetTrsObjCommand(10, 12, s, 0);
            }
        } else {
            Wireless_UpdateFrame();
        }
        if (data_ov000_0204d468->f0 != 0) {
            data_ov003_020b1388.vt->fn();
            return 15;
        }
        if (CallTrsForLoop() == 0 || data_ov000_0204d468->f29 == 0) {
            if (data_ov000_0204d468->g != 8 && data_ov000_0204d468->g != 7) {
                data_ov003_020b1388.vt->fn();
                return 0;
            }
        }
        if (data_ov000_0204d468->cnt == 0 && (u32) (data_ov000_0204d468->g - 7) <= 1) {
            data_ov000_0204d468->cnt = 1;
        }
        r = data_ov000_0204d468->cnt;
        if (r == 1) {
            break;
        }
        if (r != 0) {
            data_ov000_0204d468->cnt = r - 1;
        }
    }
    Wireless_CloseScreen(0x20000);
    return 1;
}
