/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003214();     /* extern */
void *func_02024054();            /* extern */
extern M2C_UNK data_02148338;
extern M2C_UNK data_0217e5e8;

void func_02085144(s16 arg0) {
    func_02003214(&data_02148338, (u16) (arg0 << 5), 0x20);
    M2C_FIELD(func_02024054(&data_0217e5e8, 3), s16 *, 0x52) = arg0;
}
