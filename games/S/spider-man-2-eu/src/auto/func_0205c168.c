/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205b980();                 /* extern */
M2C_UNK func_0205d440();                         /* extern */
extern M2C_UNK data_02165e9c;

void func_0205c168(void *arg0) {
    void *temp_r1;

    func_0205d440(M2C_FIELD(arg0, s32 *, 8));
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_0205b980((M2C_FIELD(arg0, s32 *, 0x10) * 0x1C) + (s32) &data_02165e9c + 0xC, arg0);
}
