/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02003d30(); /* extern */
M2C_UNK func_020ad178();           /* extern */
M2C_UNK func_020afae0();                      /* extern */
extern s32 data_020e1b1c;
extern M2C_UNK data_020e3bac;
extern M2C_UNK data_020e3bb8;

void *func_020ad0b0(void *arg0) {
    M2C_UNK sp0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3bac;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    func_020afae0(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) data_020e1b1c;
    func_02003d30(&sp0, &data_020e3bb8, 0);
    func_020ad178(arg0 + 0xD0, &sp0);
    return arg0;
}
