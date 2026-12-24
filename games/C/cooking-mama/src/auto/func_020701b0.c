/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0206fff8();
void func_020701b0(void) {
    u32 temp_ip;
    void *temp_r0;

    temp_r0                         = (void *) func_0202f368();
    temp_ip                         = M2C_FIELD(temp_r0, s32 *, 0x34) + 1;
    M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) ((s32) temp_ip % 20);
    func_0206fff8();
}
