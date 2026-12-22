/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0208dd50();                     /* extern */
M2C_UNK func_020907ec();                     /* extern */
extern M2C_UNK data_02182410;

void func_0208dd28(void) {
    func_020907ec(1);
    M2C_FIELD(&data_02182410, s32 *, 0xC) = 1;
    func_0208dd50(1);
}
