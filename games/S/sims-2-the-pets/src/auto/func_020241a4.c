/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b28d0();                    /* extern */
s32 func_020b3418();                                /* extern */
extern s32 data_02117394;

void func_020241a4(s32 arg0) {
    data_02117394 = arg0;
    func_020b28d0(func_020b3418(), arg0);
}
