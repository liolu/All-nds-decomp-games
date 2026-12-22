/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001dac();    /* extern */
M2C_UNK func_02003104();           /* extern */
M2C_UNK func_02003300();             /* extern */
void *func_020062ec();                       /* extern */
M2C_UNK func_0206d84c();             /* extern */
extern M2C_UNK data_0211aea0;
extern void *data_02148f08;

void func_0209aaa0(void) {
    void *temp_r0;

    temp_r0                        = func_020062ec(1);
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0x200019;
    func_0206d84c(temp_r0, 2);
    func_02003104(temp_r0, &data_0211aea0);
    func_02001dac(temp_r0, 0x180000, 0xAE0000);
    func_02003300(temp_r0, 1);
    M2C_FIELD(data_02148f08, void **, 0x8C) = temp_r0;
}
