/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005128();                   /* extern */
M2C_UNK func_02007ce8();                            /* extern */
M2C_UNK func_020083c8();                            /* extern */
extern s32 data_020fe89c;
extern M2C_UNK data_020fe8a0;

void func_02007c88(void) {
    if (data_020fe89c != 0) {
        return;
    }
    data_020fe89c = 1;
    func_02005128(&data_020fe8a0);
    func_02007ce8();
    func_020083c8();
}
