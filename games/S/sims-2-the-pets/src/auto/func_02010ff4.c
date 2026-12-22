/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02034394();                     /* extern */
s32 func_02034410();              /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_02105b68;
extern M2C_UNK data_0211ce84;

void func_02010ff4(void) {
    void *temp_r0;

    if (func_02034410(&data_0211ce84, 1) == 0) {
        return;
    }
    func_020cc16c(&data_02105b68);
    temp_r0 = func_02034394(&data_0211ce84);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u16 *, 0x54) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x54) | 8);
    }
}
