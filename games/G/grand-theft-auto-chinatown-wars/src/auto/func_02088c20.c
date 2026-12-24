/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02088060();
void func_02074084();
void func_02088c20(s32 arg0) {
    void *temp_r1;

    func_02088060(arg0);
    temp_r1 = *M2C_FIELD(arg0, void ***, 0x20);
    if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, u8 *, 0x4C) != 0)) {
        func_02074084(arg0, (s32) temp_r1);
    }
}
