#include "m2c.h"

s32 DWCi_HandleQR2Error();

void DWCi_QR2AddErrorCallback(void) {
    DWCi_HandleQR2Error();
}
