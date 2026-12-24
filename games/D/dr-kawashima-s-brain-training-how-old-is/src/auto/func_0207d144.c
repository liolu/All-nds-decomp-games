/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0207ead0(void); /* extern */
s32 func_02010970(void *, s32, void *); /* extern */
extern u8 data_020e0ea0[];
extern u8 data_020e0960[];

s32 func_0207d144(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02010970(data_020e0ea0, arg0, data_020e0960);
    if (temp_r0 == 7) {
        return 1;
    }
    if (temp_r0 == 5) {
        func_0207ead0();
        return 0;
    }
    if (temp_r0 == 0) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
