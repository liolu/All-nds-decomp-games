#include "m2c.h"

void func_02009f04();
void func_0206d7f4();
void func_0208ad44();
void func_0207fc4c();
void func_0206e608();
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_02101f88;

void func_0207d90c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x305) == 0x14) {
        if (M2C_FIELD(arg0, u8 *, 0x307) == 6) {
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x314) != -1) {
            M2C_FIELD(arg0, u8 *, 0x307) = 6U;
            func_02009f04(&data_020fe0a0, 2);
            return;
        }
    }
    func_0206d7f4(arg0);
    func_0208ad44(&data_02101f88, 1);
    func_0207fc4c(arg0 + 0x348, 0);
    func_0206e608(arg0);
    M2C_FIELD(arg0, u8 *, 0x571) = 1;
}
