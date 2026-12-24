/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054648();                            /* extern */
M2C_UNK func_ov132_02235970();                /* extern */
M2C_UNK func_ov132_02235a10();                /* extern */
M2C_UNK func_ov132_02235bd0();                /* extern */
M2C_UNK func_ov132_02235c30();                /* extern */
M2C_UNK func_ov132_02235eac();                /* extern */
M2C_UNK func_ov132_02235ef0();                /* extern */
M2C_UNK func_ov132_02236194();                /* extern */
M2C_UNK func_ov132_022362c4();                /* extern */
M2C_UNK func_ov132_02236318();                /* extern */
extern M2C_UNK data_ov132_022369a0;

void func_ov132_02235910(void *arg0) {
    func_02054648();
    func_ov132_02235ef0(arg0);
    func_ov132_02235a10(arg0);
    func_ov132_02235bd0(arg0);
    func_ov132_02235c30(arg0);
    func_ov132_02235eac(arg0);
    func_ov132_02236194(arg0);
    func_ov132_022362c4(arg0);
    func_ov132_02236318(arg0);
    func_ov132_02235970(arg0);
    if ((M2C_FIELD(&data_ov132_022369a0, s32 *, 0x10) == 0) && (M2C_FIELD(&data_ov132_022369a0, u8 *, 0) == 0)) {
        M2C_FIELD(arg0, s32 *, 0xE94) = (s32) M2C_FIELD(&data_ov132_022369a0, s16 *, 4);
    }
}
