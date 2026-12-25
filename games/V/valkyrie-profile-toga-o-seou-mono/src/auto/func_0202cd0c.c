/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202c318();
s32 func_0202cc50();
s32 func_0202cd0c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;

    if (arg1 == 0) {
        return 0;
    }
    temp_r4 = func_0202cc50(arg0, func_0202c318(arg1));
loop_3:
    temp_r1 = M2C_FIELD(arg0, void **, 0x14);
    if (M2C_FIELD(temp_r1, u8 *, 0xC) == 0) {
        temp_r1_2 = M2C_FIELD(temp_r1, void **, 0);
        if (temp_r1_2 != 0) {
            if ((M2C_FIELD(temp_r1_2, s32 *, 0) != 0) && (M2C_FIELD(temp_r1_2, u8 *, 0xC) == 0)) {
                func_0202cc50(arg0, temp_r1_2);
                goto loop_3;
            }
            temp_r2 = M2C_FIELD(arg0, void **, 0x10);
            if ((temp_r2 == temp_r1_2) && (M2C_FIELD(temp_r2, u8 *, 0xC) == 0)) {
                func_0202cc50(arg0, temp_r2);
                goto loop_3;
            }
        }
    }
    return temp_r4;
}
