/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov001_020c17cc();              /* extern */
s32 func_ov001_020c1950();                       /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c0df8(void) {
    func_ov001_020c17cc(func_ov001_020c1950(M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2)),
                        M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 4));
}
