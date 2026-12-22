/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02000ec8();                 /* extern */
M2C_UNK func_02003254();              /* extern */
void *func_020062ec();                           /* extern */
M2C_UNK func_0206d84c();                 /* extern */
extern M2C_UNK data_0211bd50;
extern M2C_UNK func_020a3670;

void *func_020a3724(s16 arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = func_020062ec(arg0 + 5);
    func_02003254(temp_r0, (M2C_UNK *) ((s8 *) &data_0211bd50 + (arg0 * 0x10)));
    func_0206d84c(temp_r0, arg0 + 4);
    func_02000ec8(temp_r0, 0x200009);
    func_02000e54(temp_r0, 1);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_020a3670;
    M2C_FIELD(temp_r0, s16 *, 0xA)       = arg0;
    M2C_FIELD(temp_r0, s8 *, 0x125)      = arg1;
    M2C_FIELD(temp_r0, s8 *, 0x124)      = 0;
    return temp_r0;
}
