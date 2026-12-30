#include "m2c.h"

s32 func_020097c4();
s32 func_02009908();
s32 func_02009948();
void func_0208dd4c();
s32 func_0208dc44();
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_021077c0;

void func_ov017_021fd44c(void *arg0) {
    s16 temp_r4;
    s16 temp_r5;

    if ((M2C_FIELD(arg0, u8 *, 0xC440) != 0) && (func_020097c4(&data_020fdd5a) != 0)) {
        temp_r4 = (s16) func_02009908(&data_020fdd5a);
        temp_r5 = (s16) func_02009948(&data_020fdd5a);
        func_0208dd4c(&data_021077c0, 0x12, 1);
        func_0208dc44(&data_021077c0, 0x12, 1, (s32) (s16) (temp_r4 - 0xA), (s32) (s16) (temp_r5 - 0xA), 0x80000000, -1);
        return;
    }
    func_0208dd4c(&data_021077c0, 0x12, 1);
}
