/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024054();          /* extern */
M2C_UNK func_0207cb44();                            /* extern */
M2C_UNK func_0207e370();                            /* extern */
extern void *data_0217d820;
extern M2C_UNK data_0217d834;
extern M2C_UNK data_0217d84c;

void func_0207e1e4(void) {
    func_0207e370();
    func_0207cb44();
    func_02024054(&data_0217d834, 0);
    func_02024054(&data_0217d84c, 0);
    M2C_FIELD(data_0217d820, s32 *, 0x1C) = 1;
}
