/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d68b0();                      /* extern */
M2C_UNK func_020de1d4();                      /* extern */
extern M2C_UNK data_02115990;
extern M2C_UNK data_02115b08;

void *func_020ad318(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115990;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115b08;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    func_020d68b0(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x644) = 0;
    func_020de1d4(arg0 + 0x648);
    M2C_FIELD(arg0, s32 *, 0x658) = 0;
    M2C_FIELD(arg0, s32 *, 0x65C) = 0;
    M2C_FIELD(arg0, s32 *, 0x658) = (s32) (M2C_FIELD(arg0, s32 *, 0x658) & ~1);
    return arg0;
}
