/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiDestroy();

void gpDestroy(s32 *connection) {
    if (connection == NULL) {
        return;
    }
    if (*connection == 0) {
        return;
    }
    gpiDestroy(connection);
}
