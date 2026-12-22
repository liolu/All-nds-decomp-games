/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202e830();                      /* extern */
M2C_UNK func_020c8f30(); /* extern */
M2C_UNK func_020deed0();                      /* extern */
extern M2C_UNK data_0210fc28;
extern M2C_UNK func_0200af6c;

void *func_020683ac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210fc28;
    M2C_FIELD(arg0, s32 *, 0x114)  = 0;
    func_020c8f30(arg0 + 0x2C, 6, 8, &func_0200af6c);
    func_0202e830(arg0);
    func_020deed0(arg0);
    return arg0;
}
