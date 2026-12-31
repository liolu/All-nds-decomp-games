/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov000_021d3760(void *arg0);
void func_ov000_021d3a40(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_ov000_021d3ee0(void *arg0);
void func_ov000_021d3720(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 temp_r1 = M2C_FIELD(arg0, u16 *, 0x7BE);
    if (temp_r1 <= 3) {
        switch (temp_r1) {
        case 0:
            break;
        case 1:
            func_ov000_021d3760(arg0);
            break;
        case 2:
            func_ov000_021d3a40(arg0, temp_r1, arg2, arg3);
            break;
        case 3:
            func_ov000_021d3ee0(arg0);
            break;
        }
    }
}
