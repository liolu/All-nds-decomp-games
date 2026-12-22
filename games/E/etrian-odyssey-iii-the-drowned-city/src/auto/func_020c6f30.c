/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0208c154();                            /* extern */
extern M2C_UNK data_0213665c;

void func_020c6f30(void) {
    if (M2C_FIELD(&data_0213665c, s32 *, 4) == 0) {
        return;
    }
    func_0208c154();
    M2C_FIELD(&data_0213665c, s32 *, 4) = 0;
}
