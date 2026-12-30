/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 gsSocketShutdown(s32, s32);
s32 closesocket(s32);
s32 DWCi_GsFree(void *);
extern M2C_UNK data_ov123_020daaec;
extern M2C_UNK data_ov123_020daafc;

void gpiDestroyOperation(void **connection, void *operation) {
    void *iconnection;
    void *search;

    iconnection = *connection;
    if (M2C_FIELD(operation, s32 *, 0) == 3) {
        search = M2C_FIELD(operation, void **, 4);
        M2C_FIELD(iconnection, s32 *, 0x210) -= 1;
        if ((s32) M2C_FIELD(iconnection, s32 *, 0x210) < 0) {
            __msl_assertion_failed(&data_ov123_020daafc, &data_ov123_020daaec, 0, 0xB6);
        }
        gsSocketShutdown(M2C_FIELD(search, s32 *, 4), 2);
        closesocket(M2C_FIELD(search, s32 *, 4));
        DWCi_GsFree(M2C_FIELD(search, void **, 0x18));
        M2C_FIELD(search, void **, 0x18) = NULL;
        DWCi_GsFree(M2C_FIELD(search, void **, 8));
        M2C_FIELD(search, void **, 8) = NULL;
    }
    DWCi_GsFree(M2C_FIELD(operation, void **, 4));
    M2C_FIELD(operation, void **, 4) = NULL;
    DWCi_GsFree(operation);
}
