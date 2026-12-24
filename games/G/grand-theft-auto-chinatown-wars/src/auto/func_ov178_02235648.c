/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_02053918();                            /* extern */
extern M2C_UNK data_0217216c;

void func_ov178_02235648(void *arg0) {
    func_02053918();
    if ((M2C_FIELD(arg0, u8 *, 0xD8) != 0) && (M2C_FIELD(arg0, s32 *, 0xE0) == 0)) {
        func_0200c408(M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(&data_0217216c, u16 *, 8) - 0x1E,
                      M2C_FIELD(&data_0217216c, u16 *, 0xA) + 0xEC);
    }
}
