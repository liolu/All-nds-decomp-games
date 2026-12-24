/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0203cd40(M2C_UNK);                     /* extern */
extern M2C_UNK data_020ac55c;

void func_020161cc(void) {
    if (M2C_FIELD(&data_020ac55c, s16 *, 2) == 0) {
        return;
    }
    func_0203cd40(0);
    M2C_FIELD(&data_020ac55c, s16 *, 2) = 0;
}
