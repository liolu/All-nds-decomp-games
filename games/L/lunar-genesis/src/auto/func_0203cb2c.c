/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02039054();                            /* extern */
M2C_UNK func_0203f388();                            /* extern */
extern M2C_UNK data_020b22ec;

void func_0203cb2c(void) {
    if (M2C_FIELD(&data_020b22ec, u16 *, 0x54) != 0) {
        func_02039054();
        return;
    }
    func_0203f388();
}
