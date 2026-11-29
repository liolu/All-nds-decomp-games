/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02010560(void);                            /* extern */
void func_02010574(s32 arg0);                       /* extern */
extern void *data_ov123_020da660;

s32 func_ov123_02064780(void) {
    s32 irq;
    void *v;

    irq = func_02010560();
    v   = data_ov123_020da660;
    if (v == NULL) {
        func_02010574(irq);
        return 1;
    }
    if (M2C_FIELD(v, s32 *, 0x2260) != 1) {
        func_02010574(irq);
        return 1;
    }
    data_ov123_020da660 = NULL;
    func_02010574(irq);
    return 0;
}
