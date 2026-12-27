/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02018058();                            /* extern */
M2C_UNK func_02018118();                     /* extern */
M2C_UNK func_02018850();                            /* extern */
extern s32 *data_0205ebc0;
extern M2C_UNK data_0205f200;

void func_020184e0(void *arg0) {
    M2C_FIELD(&data_0205f200, M2C_UNK(**)(M2C_UNK, s32, s32, s32),
              0xC)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_02018058();
    func_02018850();
    func_02018118(8);
    *data_0205ebc0 = 0;
}
