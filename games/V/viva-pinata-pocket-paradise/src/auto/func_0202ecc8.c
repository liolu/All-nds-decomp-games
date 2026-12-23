/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208bf84();         /* extern */
extern M2C_UNK data_020c3014;
extern M2C_UNK data_020c3024;
extern M2C_UNK data_020c3030;

void func_0202ecc8(void) {
    M2C_FIELD(&data_020c3014, s32 *, 4) = -1;
    func_0208bf84(0, &data_020c3024, 0xC);
    func_0208bf84(0, &data_020c3030, 0xC);
    M2C_FIELD(&data_020c3014, s32 *, 0xC) = 0;
    M2C_FIELD(&data_020c3014, s32 *, 8)   = 0;
    M2C_FIELD(&data_020c3014, s8 *, 0)    = 0;
    M2C_FIELD(&data_020c3014, s8 *, 1)    = 0;
}
