/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02063e14();              /* extern */
extern M2C_UNK data_020c44c0;
extern M2C_UNK func_02063d98;

void func_02063b30(void) {
    func_02063e14(&func_02063d98, 0);
    M2C_FIELD(M2C_FIELD(&data_020c44c0, void **, 4), s32 *, 4)    = 1;
    M2C_FIELD(M2C_FIELD(&data_020c44c0, void **, 4), s32 *, 0x30) = 0;
}
