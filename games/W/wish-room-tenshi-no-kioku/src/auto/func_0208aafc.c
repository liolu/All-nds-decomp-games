#include "m2c.h"

void func_0200529c();
void func_020d0504();
void func_0208ab98();
extern M2C_UNK data_020f9fbc;
extern M2C_UNK data_020fa02c;
extern M2C_UNK data_020fa034;
extern M2C_UNK data_020fdd78;

void func_0208aafc(void *arg0, u16 arg1) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, u16 *, 0x48) == arg1) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x48) = arg1;
    func_0200529c(&data_020fdd78, 2);
    func_020d0504(sp0, &data_020fa02c, &data_020fa034,
                  *((M2C_UNK *) ((s8 *) &data_020f9fbc + (M2C_FIELD(arg0, u16 *, 0x48) * 4))));
    func_0208ab98(arg0, sp0);
    func_0200529c(&data_020fdd78, 9);
}
