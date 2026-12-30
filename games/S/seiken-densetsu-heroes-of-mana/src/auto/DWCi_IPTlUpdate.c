/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_IPTl_ReadTouch();                      /* extern */
M2C_UNK DWCi_IPTl_ReadKey();                      /* extern */

void DWCi_IPTlUpdate(void) {
    DWCi_IPTl_ReadKey();
    DWCi_IPTl_ReadTouch();
}
