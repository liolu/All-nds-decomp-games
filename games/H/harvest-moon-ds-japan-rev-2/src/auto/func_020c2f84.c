/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143660();                            /* extern */
s32 func_02147600();                         /* extern */
M2C_UNK func_02147614();                     /* extern */
M2C_UNK func_021479dc(); /* extern */
extern M2C_UNK data_021c23cc;

void func_020c2f84(void) {
    func_021479dc(0, 4, &data_021c23cc, 5);
    func_02147614(2);
    if (func_02147600(2) == 0) {
        return;
    }
    func_02143660();
}
