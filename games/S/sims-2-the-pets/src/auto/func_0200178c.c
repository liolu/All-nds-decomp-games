/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001758();                      /* extern */

void func_0200178c(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        return;
    }
    do {
        func_02001758(var_r4);
        var_r4 = M2C_FIELD(var_r4, void **, 0x18);
    } while (var_r4 != NULL);
}
