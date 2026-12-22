/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02001728();                            /* extern */
M2C_UNK func_02012ca0();          /* extern */
extern M2C_UNK data_020c0764;

void func_020016c0(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020c0764, s32 *, 4);
    func_02012ca0(&data_020c0764, 0x74);
    M2C_FIELD(&data_020c0764, s32 *, 4) = temp_r4;
    M2C_FIELD(&data_020c0764, s32 *, 0) = 1;
    func_02001728();
}
