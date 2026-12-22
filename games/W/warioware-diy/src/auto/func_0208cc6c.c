#include "m2c.h"

M2C_UNK func_020877dc();           /* extern */
M2C_UNK func_0208c110();                         /* extern */
extern M2C_UNK data_021d3228;

void func_0208cc6c(void *arg0) {
    func_0208c110(M2C_FIELD(arg0, s32 *, 0x40));
    func_020877dc(&data_021d3228, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
