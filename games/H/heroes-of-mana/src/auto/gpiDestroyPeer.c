#include "m2c.h"

M2C_UNK ArrayFree();                      /* extern */
M2C_UNK gsSocketShutdown(s32, M2C_UNK);          /* extern */
M2C_UNK closesocket(s32);                   /* extern */
M2C_UNK DWCi_GsFree(void *);                /* extern */

void gpiDestroyPeer(void *arg0, void *arg1) {
    gsSocketShutdown(M2C_FIELD(arg1, s32 *, 8), 2);
    closesocket(M2C_FIELD(arg1, s32 *, 8));
    DWCi_GsFree(M2C_FIELD(arg1, void **, 0x18));
    M2C_FIELD(arg1, void **, 0x18) = NULL;
    DWCi_GsFree(M2C_FIELD(arg1, void **, 0x28));
    M2C_FIELD(arg1, void **, 0x28) = NULL;
    if (M2C_FIELD(arg1, s32 *, 0x38) != 0) {
        ArrayFree();
        M2C_FIELD(arg1, s32 *, 0x38) = 0;
    }
    DWCi_GsFree(arg1);
}
