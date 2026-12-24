#include "m2c.h"

void func_02027f9c();
void func_0205cbb4();
s32 func_020bd614();
void func_0205c900();
void func_02082068();
extern M2C_UNK data_0210f1ac;
extern M2C_UNK data_0210f388;

void func_0205c808(void) {
    func_02027f9c();
    func_0205cbb4();
    if (M2C_FIELD(&data_0210f1ac, s32 *, 8) != 0) {
        func_020bd614(M2C_FIELD(&data_0210f1ac, s32 *, 8));
        M2C_FIELD(&data_0210f1ac, s32 *, 8) = 0;
    }
    func_0205c900();
    func_02082068();
    M2C_FIELD(&data_0210f388, u8 *, 1) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 1) + 1);
}
