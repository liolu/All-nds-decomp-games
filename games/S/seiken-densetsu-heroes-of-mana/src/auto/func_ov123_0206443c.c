/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x2260];
    s32 state;
    u8 pad2[0x2280 - 0x2264];
    s16 sub;
} Ctx;

s32 func_0201b6c0(void (*)(void));
s32 func_02010560(void);
void func_02010574(s32);
void func_ov123_020635ac(s32);
extern Ctx *data_ov123_020da660;
extern void func_ov123_020630dc(void);

s32 func_ov123_0206443c(void) {
    s32 irq = func_02010560();
    if (data_ov123_020da660 == NULL) {
        func_02010574(irq);
        return 1;
    }
    switch (data_ov123_020da660->state) {
        case 4:
            func_02010574(irq);
            return 2;
        case 1:
            func_02010574(irq);
            return 0;
        default:
            func_02010574(irq);
            return 1;
        case 3:
            switch (func_0201b6c0(func_ov123_020630dc)) {
                case 2:
                    func_ov123_020635ac(4);
                    data_ov123_020da660->sub = 2;
                    break;
                case 8:
                    func_02010574(irq);
                    return 4;
                default:
                case 3:
                    func_ov123_020635ac(0xB);
                    func_02010574(irq);
                    return 7;
            }
            func_02010574(irq);
            return 3;
    }
}
