/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x2260];
    s32 mode;
    u8 pad2264[8];
    u32 w226c;
    u8 pad2270[0x10];
    u16 h2280;
} Gs;

extern Gs *data_ov123_020da660;
s32 func_02010560(void);
void func_02010574(s32);
void func_ov123_0206397c(void *, s32);
s32 WM_Init(void *, s32);
void func_ov123_020635ac(s32);
u16 WM_GetAllowedChannel(void);
s32 func_0201a45c(void);
s32 WM_SetIndCallback(void (*)(void));
s32 WM_Enable(void (*)(void));
void func_ov123_020633e8(void);
void func_ov123_020630dc(void);

s32 func_ov123_02064548(void *a, s32 b) {
    s32 irq;
    irq = func_02010560();
    if (data_ov123_020da660 == NULL) {
        func_02010574(irq);
        return 1;
    }
    switch (data_ov123_020da660->mode) {
        case 1:
            func_ov123_0206397c(a, b);
            break;
        case 2:
            func_02010574(irq);
            return 2;
        case 3:
            func_02010574(irq);
            return 0;
        default:
            func_02010574(irq);
            return 1;
    }
    switch (WM_Init(data_ov123_020da660, (u16) data_ov123_020da660->w226c)) {
        case 3:
            func_ov123_020635ac(0xB);
            func_02010574(irq);
            return 7;
        case 4:
            func_02010574(irq);
            return 5;
        case 1:
        case 2:
        case 5:
        case 6:
        default:
            func_ov123_020635ac(0xB);
            func_02010574(irq);
            return 7;
        case 0:
            break;
    }
    if (WM_GetAllowedChannel() == 0) {
        if (func_0201a45c() != 0) {
            func_ov123_020635ac(0xB);
            func_02010574(irq);
            return 7;
        }
        func_02010574(irq);
        return 5;
    }
    if (WM_SetIndCallback(func_ov123_020633e8) != 0) {
        func_ov123_020635ac(0xB);
        func_02010574(irq);
        return 7;
    }
    switch (WM_Enable(func_ov123_020630dc)) {
        case 2:
            func_ov123_020635ac(2);
            data_ov123_020da660->h2280 = 1;
            break;
        case 8:
            func_ov123_020635ac(0xC);
            func_02010574(irq);
            return 1;
        case 3:
        default:
            func_ov123_020635ac(0xB);
            func_02010574(irq);
            return 7;
    }
    func_02010574(irq);
    return 3;
}
