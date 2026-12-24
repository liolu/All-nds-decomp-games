/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02178a20;
extern void **data_021eb1d4;

void func_02069bec(void) {
    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        M2C_FIELD(*data_021eb1d4, M2C_UNK (**)(), 0x4C)(data_021eb1d4);
    }
}
