/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020060c8();                            /* extern */
M2C_UNK func_020062d4();          /* extern */
extern s32 data_02094c24;
extern M2C_UNK func_0200be90;

void func_0200bf10(void) {
    func_020060c8();
    func_020062d4(0xE, &func_0200be90);
    data_02094c24 = 0;
}
