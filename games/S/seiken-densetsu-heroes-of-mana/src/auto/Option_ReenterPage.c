#include "m2c.h"

M2C_UNK Option_SetupPage(M2C_UNK);               /* extern */

void Option_ReenterPage(void) {
    Option_SetupPage(1);
}
