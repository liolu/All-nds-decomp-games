/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003648();                         /* extern */
M2C_UNK func_02006e14();                            /* extern */
extern s32 data_020e1604;
extern s32 data_020fe464;

void func_02002700(void) {
    if (data_020e1604 != -1) {
        func_02006e14();
    }
    func_02003648(data_020fe464);
    data_020fe464 = 0;
}
