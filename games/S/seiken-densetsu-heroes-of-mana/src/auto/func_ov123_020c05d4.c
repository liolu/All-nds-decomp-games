/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Owner {
    u8 language;
    u8 color;
    u8 month;
    u8 day;
    u16 nick[10];
    u16 nickLen;
    u16 comment[26];
    u16 commentLen;
} Owner;

typedef struct Blk44 {
    u8 *p;
    u32 w4;
    u16 scan;
    u16 wa;
    u32 wc;
    u32 w10;
    u8 mac[8];
    u8 b1c;
    u8 b1d;
    u16 h1e;
    u16 nick[10];
    u32 w34[4];
} Blk44;

typedef struct Wk {
    u8 pad0[0xF00];
    u8 buf[0x470];
    s32 f1370;
    Blk44 blk;
    u16 state;
    u8 pad13ba[0x1B78 - 0x13BA];
    u64 tick;
    s32 f1b80;
} Wk;

Wk *func_ov123_020c60c0(s32, s32);
u64 func_0200fdf8(void);
s32 func_0201ad70(void *);
s32 func_ov123_020c0594(void);
s32 func_ov123_020c72a4(s32, void *, s32, s32);
void func_ov123_020c6070(Wk **);
void func_ov123_020bffb8(void);
void func_ov123_020c03d8(void);
u16 WM_GetDispersionScanPeriod(void);
extern Wk *data_ov123_020dfba0;
extern Blk44 data_ov123_020d3bb0;
extern u8 data_ov123_020d3ba4[];

s32 func_ov123_020c05d4(s32 arg0) {
    Owner info;
    Wk *w;

    data_ov123_020dfba0        = func_ov123_020c60c0(0x1BA0, 0x20);
    data_ov123_020dfba0->f1370 = arg0;
    w                          = data_ov123_020dfba0;
    w->tick                    = func_0200fdf8();
    if (WM_Initialize(w, func_ov123_020c03d8, 3) == 2) {
        do {
            func_0201ad70(&data_ov123_020dfba0->state);
        } while (data_ov123_020dfba0->state != 2);
        w                             = data_ov123_020dfba0;
        w->blk                        = data_ov123_020d3bb0;
        w->blk.p                      = w->buf;
        data_ov123_020dfba0->blk.scan = WM_GetDispersionScanPeriod();
        OS_GetOwnerInfo(&info);
        MI_CpuCopy8(data_ov123_020d3ba4, data_ov123_020dfba0->blk.mac, 8);
        data_ov123_020dfba0->blk.b1d = 1;
        MI_CpuCopy8(info.nick, data_ov123_020dfba0->blk.nick, info.nickLen * 2);
        if (func_ov123_020c0594() != 0) {
            data_ov123_020dfba0->f1b80 = func_ov123_020c72a4(0, func_ov123_020bffb8, 0, 0x78);
            return 1;
        }
    }
    func_ov123_020c6070(&data_ov123_020dfba0);
    return 0;
}
