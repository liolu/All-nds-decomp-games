/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02080d68();                     /* extern */
extern M2C_UNK data_022bd3f4;
extern M2C_UNK func_020b0908;

void func_020b08dc(s32 arg0, s16 arg1) {
    M2C_FIELD(&data_022bd3f4, s32 *, 4)      = arg0;
    M2C_FIELD(&data_022bd3f4, s16 *, 8)      = arg1;
    M2C_FIELD(&data_022bd3f4, M2C_UNK **, 0) = &func_020b0908;
    func_02080d68(0);
}
