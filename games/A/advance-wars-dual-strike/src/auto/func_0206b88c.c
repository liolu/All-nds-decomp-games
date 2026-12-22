/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023cc0();            /* extern */
s32 func_02023d00();                       /* extern */
M2C_UNK func_02024054();              /* extern */
M2C_UNK func_0206be68();                            /* extern */
M2C_UNK func_0206c880();                     /* extern */
M2C_UNK func_020bc338();                            /* extern */
extern M2C_UNK data_0217a460;
extern M2C_UNK data_0217a960;
extern M2C_UNK data_022cd0f0;

void func_0206b88c(M2C_UNK arg0) {
    if (M2C_FIELD(&data_022cd0f0, u8 *, 0x2EA) == 4) {
        func_020bc338();
        func_0206be68();
        func_02023cc0(arg0, 0xFF);
        return;
    }
    M2C_FIELD(&data_022cd0f0, u8 *, 0x2EA) = 3U;
    func_0206c880(0);
    func_02024054(&data_0217a460, func_02023d00(&data_0217a960));
}
