/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025d24();           /* extern */
M2C_UNK func_ov001_0212fef0();                      /* extern */
extern M2C_UNK data_ov001_0219e110;

void func_ov001_02130718(void) {
    if (M2C_FIELD(&data_ov001_0219e110, s32 *, 0x50) == 0) {
        func_ov001_0212fef0();
    }
    func_02025d24(0, M2C_FIELD(&data_ov001_0219e110, s32 *, 0x54), M2C_FIELD(&data_ov001_0219e110, s32 *, 0x64));
    func_02025d24(0, M2C_FIELD(&data_ov001_0219e110, s32 *, 0x58), M2C_FIELD(&data_ov001_0219e110, s32 *, 0x64));
}
