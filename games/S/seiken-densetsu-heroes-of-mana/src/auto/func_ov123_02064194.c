/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 func_02010560(void);
void func_02010574(s32);
void func_ov123_020635ac(s32);
extern u8 *data_ov123_020da660;
s32 func_ov123_02064194(void) {
    s32 en;
    en = func_02010560();
    if (data_ov123_020da660 == 0) {
        func_02010574(en);
        return 1;
    }
    switch (*(s32 *) (data_ov123_020da660 + 0x2260)) {
        case 6:
            func_ov123_020635ac(7);
            *(s16 *) (data_ov123_020da660 + 0x2280) = 4;
            break;
        case 7:
            func_02010574(en);
            return 2;
        case 3:
            func_02010574(en);
            return 0;
        default:
            func_02010574(en);
            return 1;
    }
    func_02010574(en);
    return 3;
}
