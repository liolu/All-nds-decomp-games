/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02000f50();                     /* extern */
M2C_UNK func_02031b1c();                /* extern */
M2C_UNK func_02077c64(); /* extern */
M2C_UNK func_02077ef4(); /* extern */
extern M2C_UNK data_02116cb4;
extern M2C_UNK data_02139d3c;

void func_02038dd4(void *arg0) {
    if (M2C_FIELD(func_02000f50(&data_02116cb4), s32 *, 0xF8) != 0) {
        return;
    }
    func_02077c64(&data_02139d3c, 2, 0x1E);
    func_02077ef4(&data_02139d3c, 2, 1);
    func_02031b1c(M2C_FIELD(arg0, s32 *, 4), 1);
}
