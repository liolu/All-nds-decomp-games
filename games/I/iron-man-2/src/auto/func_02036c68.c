/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02036908();                    /* extern */
extern M2C_UNK data_021ae4b4;

void func_02036c68(void) {
    func_02036908(M2C_FIELD(&data_021ae4b4, s32 *, 0), M2C_FIELD(&data_021ae4b4, s32 *, 0xC));
    if (M2C_FIELD(&data_021ae4b4, s32 *, 0x10) != 0) {
        func_02036908(M2C_FIELD(&data_021ae4b4, s32 *, 4));
    }
}
