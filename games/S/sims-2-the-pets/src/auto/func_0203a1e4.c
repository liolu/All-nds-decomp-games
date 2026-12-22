/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031b1c();             /* extern */
M2C_UNK func_02077c64(); /* extern */
M2C_UNK func_02077eb0(); /* extern */
extern M2C_UNK data_0211cae0;
extern M2C_UNK data_02139d3c;

void func_0203a1e4(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x24), s32 *, 0x10) != 0) {
        return;
    }
    M2C_FIELD(&data_0211cae0, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_0211cae0, s32 *, 0x1C) | 1);
    func_02077c64(&data_02139d3c, 2, 0x10);
    func_02077eb0(&data_02139d3c, 2, 1);
    func_02031b1c(M2C_FIELD(arg0, void **, 4), 1);
}
