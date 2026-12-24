#include "m2c.h"

s32 func_020097dc();
s32 func_02009920();
s32 func_02009960();
void func_0208dc80();
s32 func_0208db78();
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_02107740;

void func_ov017_021fd3cc(void *arg0) {
    s16 temp_r4;
    s16 temp_r5;

    if ((M2C_FIELD(arg0, u8 *, 0xC440) != 0) && (func_020097dc(&data_020fd85a) != 0)) {
        temp_r4 = (s16) func_02009920(&data_020fd85a);
        temp_r5 = (s16) func_02009960(&data_020fd85a);
        func_0208dc80(&data_02107740, 0x12, 1);
        func_0208db78(&data_02107740, 0x12, 1, (s32) (s16) (temp_r4 - 0xA), (s32) (s16) (temp_r5 - 0xA), 0x80000000, -1);
        return;
    }
    func_0208dc80(&data_02107740, 0x12, 1);
}
