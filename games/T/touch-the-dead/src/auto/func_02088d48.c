/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088d60();                    /* extern */
M2C_UNK func_0208a024();                            /* extern */
extern M2C_UNK data_020d1eb8;

void func_02088d48(void) {
    func_0208a024();
    func_02088d60(M2C_FIELD(&data_020d1eb8, s32 *, 0x28), 0);
}
