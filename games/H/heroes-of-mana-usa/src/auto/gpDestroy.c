/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gpiDestroy();                      /* extern */

void gpDestroy(s32 *arg0) {
    if (arg0 == NULL) {
        return;
    }
    if (*arg0 == 0) {
        return;
    }
    gpiDestroy(arg0);
}
