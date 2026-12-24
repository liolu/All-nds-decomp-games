#include "m2c.h"

void func_020052b4();
void func_020d0218();
void func_0208a490();
extern M2C_UNK data_020f97d0;
extern M2C_UNK data_020f983c;
extern M2C_UNK data_020f9844;
extern M2C_UNK data_020fd878;

void func_0208a3f4(void *arg0, u16 arg1) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, u16 *, 0x48) == arg1) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x48) = arg1;
    func_020052b4(&data_020fd878, 2);
    func_020d0218(sp0, &data_020f983c, &data_020f9844,
                  *((M2C_UNK *) ((s8 *) &data_020f97d0 + (M2C_FIELD(arg0, u16 *, 0x48) * 4))));
    func_0208a490(arg0, sp0);
    func_020052b4(&data_020fd878, 9);
}
