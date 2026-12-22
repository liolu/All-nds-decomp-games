#include "m2c.h"

M2C_UNK func_02064688();                         /* extern */
M2C_UNK func_0206e824();                         /* extern */
extern M2C_UNK data_020ec600;

void func_0208c1c0(void) {
    func_0206e824((u16) M2C_FIELD(M2C_FIELD(&data_020ec600, void **, 4), s32 *, 8));
    func_02064688((u16) M2C_FIELD(M2C_FIELD(&data_020ec600, void **, 4), s32 *, 8));
}
