/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02018008();                            /* extern */
extern M2C_UNK data_022bebac;

void func_02017fa0(u32 arg0) {
    if ((u32) M2C_FIELD(&data_022bebac, u32 *, 4) < arg0) {
        return;
    }
    func_02018008();
}
