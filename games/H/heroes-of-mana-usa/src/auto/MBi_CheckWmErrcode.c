/* Reconstructed from USA ARM9 at 0x020dce78 (56 bytes).
 * Names and types are inferred from the binary.
 */
#include "m2c.h"

extern s32 WM_DMA_NO;

void MBi_CheckWmErrcode(s16 apiId, s16 errcode) {
    volatile s16 errcodeCopy;
    s16 apiIdCopy;

    if ((errcode != 2) && (errcode != 0)) {
        apiIdCopy   = apiId;
        errcodeCopy = errcode;
        M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), s32(**)(s32, s16 *), 0x51C)(0xFF, &apiIdCopy);
    }
}
