#include "m2c.h"

void func_02009f2c();
void func_0206c95c();
void func_0208a028();
void func_0207ef2c();
void func_0206d770();
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_02101b44;

void func_0207c7dc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x305) == 0x14) {
        if (M2C_FIELD(arg0, u8 *, 0x307) == 6) {
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x314) != -1) {
            M2C_FIELD(arg0, u8 *, 0x307) = 6U;
            func_02009f2c(&data_020fdc60, 2);
            return;
        }
    }
    func_0206c95c(arg0);
    func_0208a028(&data_02101b44, 1);
    func_0207ef2c(arg0 + 0x348, 0);
    func_0206d770(arg0);
}
