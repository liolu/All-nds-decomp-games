#include "m2c.h"

M2C_UNK func_02009978(); /* extern */
extern u8 data_0211043c;
extern M2C_UNK data_02110448;
extern M2C_UNK data_0211046c;

void func_0207e060(void) {
    if (data_0211043c != 0) {
        return;
    }
    func_02009978(&data_02110448, 0, 0x24);
    func_02009978(&data_0211046c, 0, 0x24);
    data_0211043c = 1;
}
