#include "m2c.h"

M2C_UNK func_020174b0();          /* extern */
M2C_UNK func_020180b4(); /* extern */
extern M2C_UNK data_0214d900;
extern M2C_UNK data_0214d920;

void func_02036974(M2C_UNK arg0) {
    func_020174b0(&data_0214d900, 8);
    func_020180b4(arg0, &data_0214d900, 0xC0, 8);
    func_020174b0(&data_0214d920, 0x300);
    func_020180b4(arg0, &data_0214d920, 0xC0, 0x300);
}
