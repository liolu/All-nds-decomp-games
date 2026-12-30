#include "m2c.h"

s32 func_020097b4();
s32 func_020098f8();
s32 func_02009938();
void func_0208f618();
s32 func_0208f510();
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_02107bac;

void func_ov017_021fded4(void *arg0) {
    s16 temp_r4;
    s16 temp_r5;

    if ((M2C_FIELD(arg0, u8 *, 0xC440) != 0) && (func_020097b4(&data_020fdc9a) != 0)) {
        temp_r4 = (s16) func_020098f8(&data_020fdc9a);
        temp_r5 = (s16) func_02009938(&data_020fdc9a);
        func_0208f618(&data_02107bac, 0x12, 1);
        func_0208f510(&data_02107bac, 0x12, 1, (s32) (s16) (temp_r4 - 0xA), (s32) (s16) (temp_r5 - 0xA), 0x80000000, -1);
        return;
    }
    func_0208f618(&data_02107bac, 0x12, 1);
}
