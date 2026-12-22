/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0204e4dc();                       /* extern */
M2C_UNK func_02080630();            /* extern */
M2C_UNK func_020b1c40();                            /* extern */
M2C_UNK func_020b1f7c();                            /* extern */
M2C_UNK func_020b1fa4();                            /* extern */
M2C_UNK func_020b1fe0();                            /* extern */
M2C_UNK func_020b2030();                            /* extern */
M2C_UNK func_020b20ec();                            /* extern */
M2C_UNK func_020b2200();                            /* extern */
extern s32 data_02141fec;
extern void *data_0214a154;
extern s32 data_027c0004;
extern M2C_UNK data_027c0094;

void func_020b11e4(void) {
    void *temp_r0;

    *((M2C_UNK *) ((s8 *) &data_027c0094 + (data_027c0004 * 0x8C))) = data_02141fec;
    temp_r0                                                         = func_0204e4dc(0xF4);
    data_0214a154                                                   = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0xA4)                                 = -1;
    M2C_FIELD(data_0214a154, s32 *, 0xAC)                           = -1;
    func_020b2200();
    func_020b20ec();
    func_020b2030();
    func_020b1fe0();
    func_020b1fa4();
    func_020b1c40();
    func_020b1f7c();
    func_02080630(0x3F, 0);
}
