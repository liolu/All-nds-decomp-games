/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0201faa0();
void func_ov008_020c7abc();
void func_0204e410();
extern M2C_UNK data_ov008_020d2ef0;
extern M2C_UNK func_0204cdcc;

s32 func_ov008_020c97b4(s32 arg0) {
    func_0201faa0(arg0 + 0x30, 7, 0x14, &func_0204cdcc);
    *(M2C_UNK *) arg0 = &data_ov008_020d2ef0;
    func_ov008_020c7abc(arg0);
    func_0204e410(arg0);
    return arg0;
}
