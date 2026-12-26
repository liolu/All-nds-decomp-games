/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation -flag no-opt_dead_assignments -flag no-opt_optimizecontrolflow */
#include "m2c.h"
typedef struct {
    u8 pad[4];
    u16 f4;
    u8 pad1[0xA];
    s32 f10;
    u8 pad2[0x6C];
    void *f80;
    volatile u16 f84;
    u16 f86;
} W;
void WH_SetError(s32);
u16 WM_GetAllowedChannel(void);
u16 WM_GetDispersionScanPeriod(void);
s32 WM_StartScan(void *, void *);
void func_0200fddc(void);
extern u8 WH_StateOutStartScan;
extern W data_ov003_020b6440;
extern u8 data_ov003_020b64c0;
extern u8 data_ov003_020b6520;

s32 WH_StateInStartScan(void) {
    s32 r;
    s32 ch;
    (void) (data_ov003_020b6440.f10 == 2 || (func_0200fddc(), 0));
    ch = WM_GetAllowedChannel();
    if (ch == 0x8000) {
        WH_SetError(3);
        r = 0;
    } else if (ch == 0) {
        WH_SetError(0x16);
        r = 0;
    } else {
        if (data_ov003_020b6440.f4 == 0) {
        loop:
            data_ov003_020b6440.f84 = data_ov003_020b6440.f84 + 1;
            if (data_ov003_020b6440.f84 > 0x10) {
                data_ov003_020b6440.f84 = 1;
            }
            if (ch & (1 << (data_ov003_020b6440.f84 - 1))) {
                goto done;
            }
            goto loop;
        } else {
            data_ov003_020b6440.f84 = data_ov003_020b6440.f4;
        }
    done:
        data_ov003_020b6440.f86 = WM_GetDispersionScanPeriod();
        data_ov003_020b6440.f80 = &data_ov003_020b6520;
        r                       = WM_StartScan(&WH_StateOutStartScan, &data_ov003_020b64c0);
        if (r == 2) {
            r = 1;
        } else {
            WH_SetError(r);
            r = 0;
        }
    }
    return r;
}
