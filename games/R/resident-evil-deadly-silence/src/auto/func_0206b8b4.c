/* compiler: 1.2/sp2p3 -O4,s -O1,s */
/* near start: 3 diffs with profile "1.2/sp2p3 -O4,s" */
#include "m2c.h"

M2C_UNK func_02056fb0(s32);
M2C_UNK func_020b6530();
s32 func_020b39e4(void *, s32);
M2C_UNK func_0206b5bc();
M2C_UNK func_0206b738();
extern M2C_UNK data_0213daa8;
extern M2C_UNK data_0213bde0;

void func_0206b8b4(void) {
    u8 *temp_r1;
    u8 temp_r0;

    func_02056fb0(0);
    func_02056fb0(2);
    temp_r1        = (u8 *) &data_0213daa8;
    temp_r0        = 0;
    temp_r1[0x206] = temp_r0;
    func_020b6530();
    if (func_020b39e4(&data_0213bde0, 0x5B) != 0) {
        func_0206b5bc();
    } else {
        func_0206b738();
    }
}
