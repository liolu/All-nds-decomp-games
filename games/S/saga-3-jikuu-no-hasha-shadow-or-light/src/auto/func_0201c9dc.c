/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02014ca0();         /* extern */
extern M2C_UNK data_02137900;
extern M2C_UNK data_02137a00;
extern M2C_UNK data_02137e00;
extern M2C_UNK data_02137e40;
extern M2C_UNK data_02137f40;
extern M2C_UNK data_02138340;
extern M2C_UNK data_02138380;
extern M2C_UNK data_02138480;
extern M2C_UNK data_02138880;

void func_0201c9dc(void) {
    u32 temp_r4;

    func_02014ca0(0xC0, &data_02137a00, 0x400U);
    func_02014ca0(0xC0, &data_02137f40, 0x400U);
    func_02014ca0(0xC0, &data_02138480, 0x400U);
    temp_r4 = 0x400U >> 2;
    func_02014ca0(0xFFFF, &data_02137900, temp_r4);
    func_02014ca0(0xFFFF, &data_02137e40, temp_r4);
    func_02014ca0(0xFFFF, &data_02138380, temp_r4);
    func_02014ca0(0xFFFF, &data_02137e00, 0x40U);
    func_02014ca0(0xFFFF, &data_02138340, 0x40U);
    func_02014ca0(0xFFFF, &data_02138880, 0x40U);
}
