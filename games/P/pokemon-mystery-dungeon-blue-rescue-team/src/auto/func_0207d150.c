/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02079abc();                            /* extern */
s32 func_02079ca0();                /* extern */
M2C_UNK func_02079cc8();          /* extern */
extern u16 data_02137350;
extern M2C_UNK data_02137354;
extern M2C_UNK func_0207d1e0;

void func_0207d150(void) {
    if (data_02137350 != 0) {
        return;
    }
    data_02137350 = 1;
    func_02079abc();
    M2C_FIELD(&data_02137354, s16 *, 0x32) = 0;
    M2C_FIELD(&data_02137354, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02137354, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_02137354, s32 *, 0)    = 0;
    M2C_FIELD(&data_02137354, s32 *, 0x10) = 0;
    M2C_FIELD(&data_02137354, s16 *, 0x30) = 0;
    M2C_FIELD(&data_02137354, s16 *, 0x34) = 0;
    do {

    } while (func_02079ca0(6, 1) == 0);
    func_02079cc8(6, &func_0207d1e0);
}
