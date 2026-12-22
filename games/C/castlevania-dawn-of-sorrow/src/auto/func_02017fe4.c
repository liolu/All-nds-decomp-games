/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK (*data_0210e6ac)();

void func_02017fe4(void) {
    if (data_0210e6ac == NULL) {
        return;
    }
    data_0210e6ac();
}
