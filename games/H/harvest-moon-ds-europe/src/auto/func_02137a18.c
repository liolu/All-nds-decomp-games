#include "engine.h"
#include "m2c.h"

void func_021367c0(M2C_UNK);
void func_02139c98(M2C_UNK);

extern s32 data_021bf4a4;
extern M2C_UNK data_022bf02c;

void func_02137a18(void) {
    if (data_021bf4a4 != -1) {
        func_02139c98(data_021bf4a4);
    }
    func_021367c0(M2C_FIELD(&data_022bf02c, s32 *, 0xC));
    M2C_FIELD(&data_022bf02c, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_022bf02c, s32 *, 0x10) = 0;
}
