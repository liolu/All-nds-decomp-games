#include "m2c.h"

void func_02003770();
void func_02031894();
extern M2C_UNK data_021b1ae4;
extern M2C_UNK data_021b1c4c;
extern M2C_UNK data_021b1ec0;

void func_020318a8(s32 arg0) {
    func_02003770((M2C_FIELD(&data_021b1ae4, s32 *, 0x30) * 0x60) + (s32) &data_021b1ec0, &data_021b1c4c, 0x60);
    M2C_FIELD(&data_021b1ae4, s32 *, 0x30) = (s32) (M2C_FIELD(&data_021b1ae4, s32 *, 0x30) + 1);
    if (arg0 == 0) {
        return;
    }
    func_02003770(&data_021b1c4c, arg0, 0x60);
    func_02031894();
}
