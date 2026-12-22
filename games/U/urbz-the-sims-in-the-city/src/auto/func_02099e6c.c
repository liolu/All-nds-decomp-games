/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001d90();    /* extern */
M2C_UNK func_020025e8(); /* extern */
M2C_UNK func_02003300();             /* extern */
void *func_020062ec();                       /* extern */
M2C_UNK func_0206d84c();             /* extern */
extern s32 data_0211ae74;
extern M2C_UNK data_0211aeb0;
extern void *data_02148f04;

void func_02099e6c(void) {
    void *temp_r0;

    temp_r0                        = func_020062ec(1);
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0x200019;
    func_0206d84c(temp_r0, 2);
    func_020025e8(temp_r0, &data_0211aeb0, data_0211ae74, 0);
    func_02001d90(temp_r0, 0x18, 0x60);
    func_02003300(temp_r0, 1);
    M2C_FIELD(data_02148f04, void **, 0x8C) = temp_r0;
}
