/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02001004();                            /* extern */
M2C_UNK func_02001080();                            /* extern */
M2C_UNK func_02001278();                            /* extern */
M2C_UNK func_02001340();                /* extern */
M2C_UNK func_020013a8();                     /* extern */
M2C_UNK func_020054b8();                            /* extern */
s32 func_02005670();                         /* extern */
s32 func_02005684();                         /* extern */
s32 func_02005844();           /* extern */
M2C_UNK func_02005c60();                            /* extern */
M2C_UNK func_0200bbac();                     /* extern */
M2C_UNK func_0200d958();                            /* extern */
M2C_UNK func_02033900();           /* extern */
M2C_UNK func_02034264();                     /* extern */
M2C_UNK func_02034d48();                     /* extern */
M2C_UNK func_020b92bc();                            /* extern */
extern s32 data_020e1604;

void func_020b8b60(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_020054b8();
    func_02005c60();
    func_0200d958();
    func_02001004();
    data_020e1604 = -1;
    func_02001080();
    func_02001340(0x0400006C, 0x10);
    func_02001340(0x0400106C, 0x10);
    func_02001278();
    *(s32 *) 0x04001000 |= 0x10000;
    func_0200bbac(-1);
    func_020013a8(-1);
    temp_r4   = func_02005670(0);
    temp_r4_2 = temp_r4 - (func_02005684(0) + 0x20);
    func_02033900(0, func_02005844(0, temp_r4_2, 0x20), temp_r4_2);
    func_02034264(0);
    func_02034d48(1);
    func_020b92bc();
}
