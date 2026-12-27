/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa55c();          /* extern */
extern M2C_UNK data_ov001_0219dbe0;
extern M2C_UNK data_ov001_0219dc94;
extern M2C_UNK data_ov001_0219dcc0;

void func_ov001_02129454(void) {
    if (M2C_FIELD(&data_ov001_0219dbe0, u8 *, 0xA) != 2) {
        return;
    }
    func_01ffa55c(&data_ov001_0219dc94, 2);
    func_01ffa55c(&data_ov001_0219dcc0, 2);
    func_01ffa55c(&data_ov001_0219dc94, 1);
}
