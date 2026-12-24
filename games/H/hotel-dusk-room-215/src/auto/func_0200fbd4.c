#include "m2c.h"

M2C_UNK func_02007910();                   /* extern */
M2C_UNK func_0204da1c();              /* extern */
M2C_UNK func_0204dcec();                   /* extern */
s32 func_02097350();                       /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_021046b8;

void func_0200fbd4(void) {
    func_0204da1c(&data_020ff87c, func_02097350(&data_021046b8));
    func_0204dcec(&data_020ff87c);
    func_02007910(&data_020fda08);
}
