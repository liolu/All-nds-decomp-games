#include "m2c.h"

M2C_UNK func_0208f904();                            /* extern */
M2C_UNK func_020901e0();                         /* extern */
M2C_UNK func_020ad594();                         /* extern */
M2C_UNK func_020ad640();                            /* extern */
extern s32 data_02102910;

void func_0208f780(s32 arg0) {
    if (data_02102910 == arg0) {
        return;
    }
    func_0208f904();
    func_020901e0(arg0);
    data_02102910 = arg0;
    func_020ad594(arg0);
    func_020ad640();
}
