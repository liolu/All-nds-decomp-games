/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200994c();                                /* extern */
M2C_UNK func_020cc16c();              /* extern */
extern M2C_UNK data_021053f8;

void func_0200999c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) ((4 - func_0200994c()) * 0x96);
    func_020cc16c(&data_021053f8, M2C_FIELD(arg0, s32 *, 0x1AC));
}
