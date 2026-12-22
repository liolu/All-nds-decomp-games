/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02077cac();              /* extern */
M2C_UNK func_020bcf78();                            /* extern */
extern M2C_UNK data_02139d3c;

void func_020b0d6c(void) {
    if (func_02077cac(&data_02139d3c, 2) != 0) {
        return;
    }
    func_020bcf78();
}
