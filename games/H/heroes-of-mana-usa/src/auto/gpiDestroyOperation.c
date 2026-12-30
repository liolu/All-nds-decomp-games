/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK gsSocketShutdown(s32, M2C_UNK);          /* extern */
M2C_UNK closesocket(s32);                   /* extern */
M2C_UNK DWCi_GsFree(void *);                /* extern */
extern M2C_UNK data_ov123_020daacc;
extern M2C_UNK data_ov123_020daadc;

void gpiDestroyOperation(void **arg0, void *arg1) {
    void *temp_r2;
    void *temp_r4;

    temp_r2 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        temp_r4                          = M2C_FIELD(arg1, void **, 4);
        M2C_FIELD(temp_r2, s32 *, 0x210) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x210) - 1);
        if ((s32) M2C_FIELD(temp_r2, s32 *, 0x210) < 0) {
            __msl_assertion_failed(&data_ov123_020daadc, &data_ov123_020daacc, 0, 0xB6);
        }
        gsSocketShutdown(M2C_FIELD(temp_r4, s32 *, 4), 2);
        closesocket(M2C_FIELD(temp_r4, s32 *, 4));
        DWCi_GsFree(M2C_FIELD(temp_r4, void **, 0x18));
        M2C_FIELD(temp_r4, void **, 0x18) = NULL;
        DWCi_GsFree(M2C_FIELD(temp_r4, void **, 8));
        M2C_FIELD(temp_r4, void **, 8) = NULL;
    }
    DWCi_GsFree(M2C_FIELD(arg1, void **, 4));
    M2C_FIELD(arg1, void **, 4) = NULL;
    DWCi_GsFree(arg1);
}
