/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205b980();           /* extern */
M2C_UNK func_0205c064();                         /* extern */
extern M2C_UNK data_0216665c;

void func_0205ca9c(void *arg0) {
    func_0205c064(M2C_FIELD(arg0, s32 *, 0x28));
    func_0205b980(&data_0216665c, arg0);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
