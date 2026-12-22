/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020af32c();                         /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_02115c7c;

void func_020af92c(void *arg0) {
    func_020cc16c(&data_02115c7c);
    func_020af32c(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~4);
}
