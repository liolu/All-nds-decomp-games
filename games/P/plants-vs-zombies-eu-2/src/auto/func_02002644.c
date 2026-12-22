/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003128();                         /* extern */
M2C_UNK func_02006e14();                            /* extern */
extern s32 data_020e15e4;
extern M2C_UNK data_020fe444;

void func_02002644(void) {
    if (data_020e15e4 != -1) {
        func_02006e14();
    }
    func_02003128(M2C_FIELD(&data_020fe444, s32 *, 8));
    M2C_FIELD(&data_020fe444, s32 *, 8) = 0;
    M2C_FIELD(&data_020fe444, s32 *, 4) = 0;
}
