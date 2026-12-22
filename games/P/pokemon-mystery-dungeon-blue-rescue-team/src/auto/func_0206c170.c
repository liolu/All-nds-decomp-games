/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020025ac();                             /* extern */
M2C_UNK func_02008af0();                 /* extern */
M2C_UNK func_02031528();             /* extern */
extern void *data_020e077c;

void func_0206c170(void) {
    func_02008af0(data_020e077c + 0x24, func_020025ac(M2C_FIELD(data_020e077c, s16 *, 0xA)));
    func_02031528(3, data_020e077c + 0x24);
    M2C_FIELD(data_020e077c, s32 *, 0x3C) = 0xD;
}
