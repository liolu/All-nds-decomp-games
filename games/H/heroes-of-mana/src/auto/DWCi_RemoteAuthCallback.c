#include "m2c.h"

M2C_UNK DWCi_GPConnect(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK DWCi_GPConnectCallback;

void DWCi_RemoteAuthCallback(M2C_UNK arg0, M2C_UNK arg1) {
    DWCi_GPConnect(arg0, arg1, &DWCi_GPConnectCallback, 2);
}
