/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204c6d0();                 /* extern */
extern M2C_UNK data_0208d3a8;

void func_02020590(void) {
    func_0204c6d0(
        M2C_FIELD(&data_0208d3a8, void **, 4),
        M2C_FIELD((M2C_FIELD(&data_0208d3a8, void **, 4) + (M2C_FIELD(M2C_FIELD(&data_0208d3a8, void **, 4), s32 *, 4) * 4)),
                  s32 *, 0x10));
}
