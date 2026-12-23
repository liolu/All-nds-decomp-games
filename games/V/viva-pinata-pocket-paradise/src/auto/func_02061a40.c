/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208c088();         /* extern */
extern M2C_UNK data_020c4428;
extern M2C_UNK data_020c4444;

void func_02061a40(void) {
    func_0208c088(&data_020c4444, 0, 0x3C);
    M2C_FIELD(&data_020c4428, s16 *, 2) = 0;
    M2C_FIELD(&data_020c4428, s16 *, 0) = -1;
}
