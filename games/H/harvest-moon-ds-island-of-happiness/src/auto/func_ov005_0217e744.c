/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_02011414();                   /* extern */
M2C_UNK func_0201abec();                     /* extern */
M2C_UNK func_02022314();                            /* extern */
M2C_UNK func_02022e04();                     /* extern */
M2C_UNK func_02022e48();                     /* extern */
extern M2C_UNK data_ov005_021904bc;

void func_ov005_0217e744(void) {
    func_02022314();
    func_02022e04(1);
    func_02022e48(2);
    func_0201abec(0x1F4);
    func_02011414(&data_ov005_021904bc);
}
