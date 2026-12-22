/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202e830();                      /* extern */
M2C_UNK func_0206ce58();                      /* extern */
M2C_UNK func_020c8f30(); /* extern */
extern M2C_UNK data_0210fda4;
extern M2C_UNK func_0200af6c;

void *func_0206bab4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210fda4;
    M2C_FIELD(arg0, s32 *, 0xC8)   = 0;
    func_020c8f30(arg0 + 0x20, 7, 8, &func_0200af6c);
    func_0202e830(arg0);
    func_0206ce58(arg0);
    return arg0;
}
