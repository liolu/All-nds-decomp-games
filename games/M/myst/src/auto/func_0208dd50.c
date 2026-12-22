/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0208dd94();                     /* extern */
M2C_UNK func_02095be8();                            /* extern */
extern M2C_UNK data_02182410;

void func_0208dd50(M2C_UNK arg0) {
    if (M2C_FIELD(&data_02182410, s32 *, 0xC) == 0) {
        func_02095be8();
        if (M2C_FIELD(&data_02182410, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_02182410, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_02182410, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0208dd94(arg0);
}
