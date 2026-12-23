/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02019384();         /* extern */
extern M2C_UNK data_02064d78;
extern M2C_UNK data_02064e78;
extern M2C_UNK data_02065278;
extern M2C_UNK data_020652b8;
extern M2C_UNK data_020653b8;
extern M2C_UNK data_020657b8;
extern M2C_UNK data_020657f8;
extern M2C_UNK data_020658f8;
extern M2C_UNK data_02065cf8;

void func_0201fd08(void) {
    u32 temp_r4;

    func_02019384(0xC0, &data_02064e78, 0x400U);
    func_02019384(0xC0, &data_020653b8, 0x400U);
    func_02019384(0xC0, &data_020658f8, 0x400U);
    temp_r4 = 0x400U >> 2;
    func_02019384(0xFFFF, &data_02064d78, temp_r4);
    func_02019384(0xFFFF, &data_020652b8, temp_r4);
    func_02019384(0xFFFF, &data_020657f8, temp_r4);
    func_02019384(0xFFFF, &data_02065278, 0x40U);
    func_02019384(0xFFFF, &data_020657b8, 0x40U);
    func_02019384(0xFFFF, &data_02065cf8, 0x40U);
}
