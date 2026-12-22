/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02054f08();                            /* extern */
M2C_UNK func_020553a0();                            /* extern */
extern s32 *data_020e0638;

void func_020554f4(s32 arg0) {
    *data_020e0638 = arg0;
    func_020553a0();
    func_02054f08();
}
