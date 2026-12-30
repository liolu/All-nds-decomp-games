/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 *gt2GetConnectionData();

u8 DWCi_GetConnectionIndex(void) {
    return *gt2GetConnectionData();
}
