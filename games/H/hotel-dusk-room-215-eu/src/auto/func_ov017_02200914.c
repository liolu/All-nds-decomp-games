#include "m2c.h"

s32 func_02009870();
s32 func_020099b4();
s32 func_020099f4();
void func_0208f5c4();
s32 func_0208f4bc();
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_0210ac48;

void func_ov017_02200914(void *arg0) {
    s16 temp_r4;
    s16 temp_r5;

    if ((M2C_FIELD(arg0, u8 *, 0xC440) != 0) && (func_02009870(&data_02100d3a) != 0)) {
        temp_r4 = (s16) func_020099b4(&data_02100d3a);
        temp_r5 = (s16) func_020099f4(&data_02100d3a);
        func_0208f5c4(&data_0210ac48, 0x12, 1);
        func_0208f4bc(&data_0210ac48, 0x12, 1, (s32) (s16) (temp_r4 - 0xA), (s32) (s16) (temp_r5 - 0xA), 0x80000000, -1);
        return;
    }
    func_0208f5c4(&data_0210ac48, 0x12, 1);
}
