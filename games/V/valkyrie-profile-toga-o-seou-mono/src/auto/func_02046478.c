/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020480cc();
void func_02048108();
void func_020480dc();
void func_0204840c();
s32 func_0204843c();
s32 func_02048434();
s32 func_02046478(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (func_020480cc(temp_r4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        func_02048108(temp_r4);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_2 == 1) {
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        func_020480dc(temp_r4);
        M2C_FIELD(arg0, s32 *, 4) = 2;
        return 2;
    }
    if (temp_r0_2 != 2) {
        return temp_r0_2;
    }
    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xBC) > 0) {
        do {
            func_0204840c(temp_r4);
            var_r6 += 1;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0xBC));
    }
    M2C_FIELD(arg0, s32 *, 0x90) = func_0204843c(temp_r4) - M2C_FIELD(arg0, s32 *, 0x88);
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) + M2C_FIELD(arg0, s32 *, 0x90));
    M2C_FIELD(arg0, s32 *, 0x94) = func_02048434(temp_r4);
    temp_r0                      = func_020480cc(temp_r4);
    if (temp_r0 != 3) {
        return temp_r0;
    }
    func_02048108(temp_r4);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return 0;
}
