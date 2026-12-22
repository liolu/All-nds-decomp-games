/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffc490();                      /* extern */
M2C_UNK func_0201bae4();  /* extern */
M2C_UNK func_0201f75c();                      /* extern */
extern M2C_UNK data_02116650;
extern M2C_UNK data_0212fc44;

void *func_0201da00(void *arg0, M2C_UNK arg1) {
    func_0201bae4(arg0, &data_0212fc44, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02116650;
    M2C_FIELD(arg0, s32 *, 0x328)  = 0;
    func_01ffc490(arg0 + 0x35C);
    func_0201f75c(arg0);
    return arg0;
}
