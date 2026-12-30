#include "m2c.h"

void func_02009fc0();
void func_0206db74();
void func_0208b83c();
void func_02080740();
void func_0206e988();
extern M2C_UNK data_02101140;
extern M2C_UNK data_02105024;

void func_0207df30(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x305) == 0x14) {
        if (M2C_FIELD(arg0, u8 *, 0x307) == 6) {
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x314) != -1) {
            M2C_FIELD(arg0, u8 *, 0x307) = 6U;
            func_02009fc0(&data_02101140, 2);
            return;
        }
    }
    func_0206db74(arg0);
    func_0208b83c(&data_02105024, 1);
    func_02080740(arg0 + 0x348, 0);
    func_0206e988(arg0);
    M2C_FIELD(arg0, u8 *, 0x571) = 1;
}
