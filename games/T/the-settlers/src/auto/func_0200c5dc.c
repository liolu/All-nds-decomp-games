/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020060c8();                            /* extern */
s32 func_020062ac();                /* extern */
M2C_UNK func_020062d4();          /* extern */
M2C_UNK func_0200bf48();                     /* extern */
M2C_UNK func_0200c294();                            /* extern */
M2C_UNK func_0200c3c4();                            /* extern */
M2C_UNK func_0200c7ac();                   /* extern */
extern s32 data_02094c38;
extern s32 data_02094c3c;
extern s32 data_02094c40;
extern M2C_UNK data_02094d20;
extern M2C_UNK func_0200c2d4;
extern M2C_UNK func_0200c308;
extern M2C_UNK func_0200c388;

void func_0200c5dc(void) {
    if (data_02094c38 != 0) {
        return;
    }
    data_02094c38 = 1;
    func_0200c294();
    data_02094c3c = 0;
    func_020060c8();
    do {

    } while (func_020062ac(0xD, 1) == 0);
    func_020062d4(0xD, &func_0200c388);
    func_0200c3c4();
    func_020062d4(0xD, NULL);
    func_020062d4(0xD, &func_0200c308);
    data_02094c40 = 0;
    func_0200c7ac(&data_02094d20);
    func_020062d4(0x11, &func_0200c2d4);
    func_0200bf48(0);
}
