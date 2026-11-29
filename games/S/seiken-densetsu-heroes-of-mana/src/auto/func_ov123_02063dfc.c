/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 func_0201bc80(void *);
u32 func_02010560(void);
void func_02010574(u32);
void func_ov123_020635ac(s32);
extern u8 *data_ov123_020da660;
extern u8 func_ov123_02062750[];

s32 func_ov123_02063dfc(void) {
    s32 r;
    u32 irq;
    irq = func_02010560();
    if (data_ov123_020da660 == NULL) {
        func_02010574(irq);
        return 1;
    }
    switch (*(s32 *) (data_ov123_020da660 + 0x2260)) {
        case 10:
            func_02010574(irq);
            return 2;
        case 3:
            func_02010574(irq);
            return 0;
        default:
            func_02010574(irq);
            return 1;
        case 9:
            if (*(u8 *) (data_ov123_020da660 + 0x226b) == 1) {
                func_ov123_020635ac(0xa);
                *(s16 *) (data_ov123_020da660 + 0x2280) = 6;
                goto end3;
            }
            r = func_0201bc80(func_ov123_02062750);
            switch (r) {
                case 2:
                    func_ov123_020635ac(0xa);
                    *(s16 *) (data_ov123_020da660 + 0x2280) = 6;
                    goto end3;
                case 8:
                    func_02010574(irq);
                    return 4;
                default:
                case 3:
                    func_ov123_020635ac(0xb);
                    func_02010574(irq);
                    return 7;
            }
        end3:
            func_02010574(irq);
            return 3;
    }
}
