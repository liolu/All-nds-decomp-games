/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02014864(); /* extern */
s32 func_020148a0();              /* extern */
s32 func_02014950();                       /* extern */
M2C_UNK func_02034934();                      /* extern */
M2C_UNK func_0203b250();                /* extern */
M2C_UNK func_02059e0c();                      /* extern */
extern M2C_UNK data_02109728;
extern M2C_UNK data_0215df54;

void *func_020062fc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02109728;
    if (M2C_FIELD(arg0, u8 *, 0x88) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x80) != func_020148a0(&data_0215df54, 1)) {
            func_02014864(&data_0215df54, 1, -1);
            func_0203b250(func_02014950(&data_0215df54), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x84) != func_020148a0(&data_0215df54, 4)) {
            func_02014864(&data_0215df54, 4, -1);
            func_0203b250(func_02014950(&data_0215df54), 0);
        }
    }
    func_02034934(arg0);
    func_02059e0c(arg0);
    return arg0;
}
