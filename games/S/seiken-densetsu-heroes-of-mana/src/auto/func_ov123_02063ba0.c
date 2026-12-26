/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct G {
    u8 pad[0x2260];
    s32 st;
    u8 pad2[7];
    u8 b26b;
    u8 pad3[0x2280 - 0x226c];
    u16 h2280;
} G;

extern G *data_ov123_020da660;

u32 func_02010560(void);
void func_02010574(u32);
void func_ov123_020635ac(s32);
u16 *WMi_GetStatusAddress(void);
void DC_InvalidateRange(void *, s32);
s32 func_0201a45c(void);
s32 WM_Disable(void *);
s32 WM_PowerOff(void *);
s32 WM_Reset(void *);
void func_ov123_020630dc(void);
void func_ov123_020623ec(void);

s32 func_ov123_02063ba0(void) {
    u32 irq;
    G *g;
    u16 *st;
    s32 r;

    irq = func_02010560();
    g   = data_ov123_020da660;
    if (g == 0) {
        func_02010574(irq);
        return 1;
    }
    switch (g->st) {
        case 13:
            func_02010574(irq);
            return 2;
        case 1:
            func_02010574(irq);
            return 0;
        case 6:
            func_ov123_020635ac(0xd);
            data_ov123_020da660->h2280 = 9;
            func_02010574(irq);
            return 3;
        default:
            func_02010574(irq);
            return 1;
        case 3:
        case 9:
        case 12:
            if (g->b26b == 1) {
                func_ov123_020635ac(0xd);
                data_ov123_020da660->h2280 = 9;
                goto done3;
            }
            st = WMi_GetStatusAddress();
            DC_InvalidateRange(st, 2);
            switch (*st) {
                case 0:
                    r = func_0201a45c();
                    if (r == 0) {
                        func_ov123_020635ac(1);
                        data_ov123_020da660->h2280 = 0;
                        func_02010574(irq);
                        return 0;
                    }
                    break;
                case 1:
                    r = WM_Disable(func_ov123_020630dc);
                    break;
                case 2:
                    r = WM_PowerOff(func_ov123_020630dc);
                    break;
                default:
                    data_ov123_020da660->b26b = 1;
                    r                         = WM_Reset(func_ov123_020623ec);
                    break;
            }
            switch (r) {
                case 2:
                    func_ov123_020635ac(0xd);
                    data_ov123_020da660->h2280 = 9;
                    goto done3;
                case 8:
                    func_02010574(irq);
                    return 4;
                case 3:
                default:
                    func_ov123_020635ac(0xb);
                    func_02010574(irq);
                    return 7;
            }
    }
done3:
    func_02010574(irq);
    return 3;
}
