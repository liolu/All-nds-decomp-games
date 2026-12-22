/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02088440();                            /* extern */
extern M2C_UNK data_022cd0f0;
extern M2C_UNK data_022ce0f0;

void func_02088e50(void) {
    if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022cd0f0 + (M2C_FIELD(&data_022ce0f0, u8 *, 0x45A) * 2))), u8 *, 0x1449) != 0) {
        return;
    }
    func_02088440();
}
