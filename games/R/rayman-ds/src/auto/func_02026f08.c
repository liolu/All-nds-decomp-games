/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_02021c84();                              /* extern */
M2C_UNK func_0205ac20();             /* extern */
M2C_UNK func_02090158();                /* extern */

void func_02026f08(void *arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = func_02021c84();
    func_02090158(M2C_FIELD(arg0, s32 *, 0x24), arg1);
    func_02090158(M2C_FIELD(arg0, s32 *, 0x20), arg1);
    M2C_FIELD(temp_r4, s32 *, 0xF8)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0xFC)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0x100) = 0;
    func_0205ac20(arg0, arg1);
}
