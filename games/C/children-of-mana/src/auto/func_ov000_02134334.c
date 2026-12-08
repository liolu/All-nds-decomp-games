/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020c6b40(M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_020c6e14(M2C_UNK, M2C_UNK *, M2C_UNK *, s32); /* extern */
M2C_UNK func_020c6e84(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 func_020e95b4(M2C_UNK);                         /* extern */
extern M2C_UNK data_ov000_02139ba0;
extern M2C_UNK data_ov000_02139bb0;
extern M2C_UNK data_ov000_02139bc0;
extern M2C_UNK data_ov000_02139bd0;
extern M2C_UNK data_ov000_02139be0;
extern M2C_UNK data_ov000_02139bf0;

void func_ov000_02134334(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020e95b4(0x2);
    func_020c6e84(arg0, &data_ov000_02139ba0, &data_ov000_02139bb0, &data_ov000_02139bc0, temp_r0);
    func_020c6e14(arg0, &data_ov000_02139bd0, &data_ov000_02139be0, temp_r0);
    func_020c6b40(arg0, 1, &data_ov000_02139bf0, temp_r0);
}
