/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204e410();
void func_ov008_020ccec4();
void func_0204f91c();
extern M2C_UNK data_ov008_020d3a24;
extern s32 data_ov008_020d3c40;

s32 func_ov008_020ceeb0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_ov008_020d3a24;
    if (data_ov008_020d3c40 != 0) {
        func_0204e410(data_ov008_020d3c40);
        data_ov008_020d3c40 = 0;
    }
    func_ov008_020ccec4(arg0 + 0x40);
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
