#include "m2c.h"

void func_02009f14();
void func_0206cdd8();
void func_0208a3ac();
void func_0207f37c();
void func_0206dbec();
extern M2C_UNK data_020fe160;
extern M2C_UNK data_02102044;

void func_0207cc2c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x305) == 0x14) {
        if (M2C_FIELD(arg0, u8 *, 0x307) == 6) {
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x314) != -1) {
            M2C_FIELD(arg0, u8 *, 0x307) = 6U;
            func_02009f14(&data_020fe160, 2);
            return;
        }
    }
    func_0206cdd8(arg0);
    func_0208a3ac(&data_02102044, 1);
    func_0207f37c(arg0 + 0x348, 0);
    func_0206dbec(arg0);
}
