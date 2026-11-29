/* Reconstructed from USA ARM9 at 0x020dce78 (56 bytes).
 * Names and types are inferred from the binary.
 */
#include "m2c.h"

extern M2C_UNK data_020415e0;

void func_0201f530(s16 arg0, s16 arg1) {
    volatile s16 sp2;
    s16 sp0;

    if ((arg1 != 2) && (arg1 != 0)) {
        sp0 = arg0;
        sp2 = arg1;
        M2C_FIELD(M2C_FIELD(&data_020415e0, void **, 8), M2C_UNK(**)(M2C_UNK, s16 *), 0x51C)(0xFF, &sp0);
    }
}
