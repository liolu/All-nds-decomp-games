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

Wk *func_ov123_020ca4ec(s32, s32);
u64 func_0200f510(void);
s32 func_02018d24(void *);
s32 func_ov123_020c4924(void);
s32 func_ov123_020cb6ac(s32, void *, s32, s32);
void func_ov123_020ca49c(Wk **);
void func_ov123_020c4348(void);
void func_ov123_020c4768(void);
u16 WM_GetDispersionScanPeriod(void);
extern Wk *data_ov123_020e46e0;
extern Blk44 data_ov123_020d8330;
extern u8 data_ov123_020d8324[];

s32 func_ov123_020c4964(s32 arg0) {
    Owner info;
    Wk *w;

    data_ov123_020e46e0        = func_ov123_020ca4ec(0x1BA0, 0x20);
    data_ov123_020e46e0->f1370 = arg0;
    w                          = data_ov123_020e46e0;
    w->tick                    = func_0200f510();
    if (WM_Initialize(w, func_ov123_020c4768, 3) == 2) {
        do {
            func_02018d24(&data_ov123_020e46e0->state);
        } while (data_ov123_020e46e0->state != 2);
        w                             = data_ov123_020e46e0;
        w->blk                        = data_ov123_020d8330;
        w->blk.p                      = w->buf;
        data_ov123_020e46e0->blk.scan = WM_GetDispersionScanPeriod();
        OS_GetOwnerInfo(&info);
        MI_CpuCopy8(data_ov123_020d8324, data_ov123_020e46e0->blk.mac, 8);
        data_ov123_020e46e0->blk.b1d = 1;
        MI_CpuCopy8(info.nick, data_ov123_020e46e0->blk.nick, info.nickLen * 2);
        if (func_ov123_020c4924() != 0) {
            data_ov123_020e46e0->f1b80 = func_ov123_020cb6ac(0, func_ov123_020c4348, 0, 0x78);
            return 1;
        }
    }
    func_ov123_020ca49c(&data_ov123_020e46e0);
    return 0;
}
