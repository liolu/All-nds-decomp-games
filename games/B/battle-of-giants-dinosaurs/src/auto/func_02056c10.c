/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02056bc0();              /* extern */
extern M2C_UNK data_020d0bfc;
extern M2C_UNK data_020d0c00;

void func_02056c10(void) {
    func_02056bc0(&data_020d0bfc, M2C_FIELD(&data_020d0bfc, s32 *, 0xC));
    M2C_FIELD(&data_020d0bfc, s32 *, 0xC)    = 0;
    M2C_FIELD(&data_020d0bfc, M2C_UNK **, 4) = &data_020d0c00;
    M2C_FIELD(&data_020d0bfc, M2C_UNK **, 8) = &data_020d0c00;
    M2C_FIELD(&data_020d0bfc, s32 *, 0x10)   = 0;
    M2C_FIELD(&data_020d0bfc, s32 *, 0x14)   = 0;
}
