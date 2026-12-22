/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02093164();                      /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_02113d28;

void func_0209363c(void *arg0) {
    func_020cc16c(&data_02113d28);
    func_02093164(arg0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~1);
}
