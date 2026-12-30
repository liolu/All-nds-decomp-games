#include "m2c.h"

void func_0200528c();
void func_020d066c();
void func_0208b47c();
extern M2C_UNK data_020f9670;
extern M2C_UNK data_020f96d0;
extern M2C_UNK data_020f96d8;
extern M2C_UNK data_020fdcb8;

void func_0208b3e0(void *arg0, u16 arg1) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, u16 *, 0x48) == arg1) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x48) = arg1;
    func_0200528c(&data_020fdcb8, 2);
    func_020d066c(sp0, &data_020f96d0, &data_020f96d8,
                  *((M2C_UNK *) ((s8 *) &data_020f9670 + (M2C_FIELD(arg0, u16 *, 0x48) * 4))));
    func_0208b47c(arg0, sp0);
    func_0200528c(&data_020fdcb8, 9);
}
