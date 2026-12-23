/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ac5e8();         /* extern */
M2C_UNK func_020adc68();              /* extern */
M2C_UNK func_020aecc8();              /* extern */
extern M2C_UNK data_020f1c20;
extern M2C_UNK *data_020f1c80;
extern M2C_UNK func_020a5a4c;

void func_020a5838(void) {
    data_020f1c80 = &data_020f1c20;
    func_020ac5e8(0, &data_020f1c20, 0x60);
    func_020adc68(&data_020f1c20, 0x60);
    func_020aecc8(0xB, &func_020a5a4c);
}
