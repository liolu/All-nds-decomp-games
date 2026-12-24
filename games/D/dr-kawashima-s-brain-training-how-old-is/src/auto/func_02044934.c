/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02048460();                      /* extern */
M2C_UNK func_02048498();                      /* extern */
M2C_UNK func_02052eec();                         /* extern */
M2C_UNK func_02055bac();                     /* extern */
M2C_UNK func_02068300();                /* extern */

void func_02044934(void *arg0) {
    func_02068300(arg0 + 0x6E8, 0);
    func_02052eec(M2C_FIELD(arg0, s32 *, 0x1089C));
    func_02048498(arg0 + 0x108A4);
    if ((M2C_FIELD(arg0, s32 *, 0x6D4) == 1) && ((s32) M2C_FIELD(arg0, s8 *, 0x11044) >= 0) &&
        (M2C_FIELD(arg0, s32 *, 0x1103C) == 1)) {
        func_02048460(arg0 + 0x108A4);
    }
    M2C_FIELD(arg0, s8 *, 0x11CCA)  = 0;
    M2C_FIELD(arg0, s8 *, 0x11CCB)  = 0;
    M2C_FIELD(arg0, s32 *, 0x11D1C) = 0;
    func_02055bac(0x1B);
}
