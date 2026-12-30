#include "m2c.h"

M2C_UNK DWCi_HandleQR2Error();                      /* extern */

void DWCi_QR2AddErrorCallback(void) {
    DWCi_HandleQR2Error();
}
