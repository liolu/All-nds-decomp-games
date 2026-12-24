#include "m2c.h"

void func_0204e410();
void func_ov008_020ccf4c();
void func_0204f91c();
extern M2C_UNK data_ov008_020d3ae4;
extern s32 data_ov008_020d3d00;

s32 func_ov008_020cef3c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_ov008_020d3ae4;
    if (data_ov008_020d3d00 != 0) {
        func_0204e410(data_ov008_020d3d00);
        data_ov008_020d3d00 = 0;
    }
    func_ov008_020ccf4c(arg0 + 0x40);
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
