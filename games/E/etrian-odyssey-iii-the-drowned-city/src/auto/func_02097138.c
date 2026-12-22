/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005f88();     /* extern */
M2C_UNK func_0202b080();                   /* extern */
M2C_UNK func_0209f9b4();          /* extern */
extern M2C_UNK data_02119880;
extern M2C_UNK data_0211f880;
extern M2C_UNK data_02125880;

void func_02097138(s32 arg0) {
    func_02005f88(0, &data_02125880, 0x6000);
    func_0202b080(&data_02125880);
    func_02005f88(0x22222222, &data_0211f880, 0x6000);
    func_02005f88(0x22222222, &data_02119880, 0x6000);
    if (arg0 != 0) {
        func_0209f9b4(&data_0211f880, 4);
        func_0209f9b4(&data_02119880, 3);
        return;
    }
    func_0209f9b4(&data_0211f880, 1);
    func_0209f9b4(&data_02119880, 0);
}
