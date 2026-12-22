/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK (*data_020cf250)();

void func_02074580(void) {
    if (data_020cf250 == NULL) {
        return;
    }
    data_020cf250();
}
