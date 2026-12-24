/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020accec();    /* extern */
M2C_UNK func_020ad194();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov051_02223080(void) {
    func_020ad194(&data_021ec67c);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020accec(&data_021ec67c, 0x9D, 0x9C, 1);
}
