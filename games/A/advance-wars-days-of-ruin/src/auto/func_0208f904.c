#include "m2c.h"

M2C_UNK func_01ffa9e4();                   /* extern */
M2C_UNK func_02090248();                     /* extern */
extern s32 data_02102910;
extern M2C_UNK data_02102934;
extern M2C_UNK data_0210295c;

void func_0208f904(void) {
    func_01ffa9e4(&data_02102934);
    func_01ffa9e4(&data_0210295c);
    func_02090248(0);
    data_02102910 = 0xFFFF;
}
