#include "m2c.h"

M2C_UNK func_0208d918();           /* extern */
M2C_UNK func_02095780();                         /* extern */
extern M2C_UNK data_021584a8;

void func_020964cc(void *arg0) {
    func_02095780(M2C_FIELD(arg0, s32 *, 0x40));
    func_0208d918(&data_021584a8, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
