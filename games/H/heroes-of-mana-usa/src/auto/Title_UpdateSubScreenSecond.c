#include "m2c.h"

M2C_UNK Title_TransferSubOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Title_ResetOamBuffer();                      /* extern */
M2C_UNK Title_IntroStateMachine();                      /* extern */

void Title_UpdateSubScreenSecond(void) {
    Title_ResetOamBuffer();
    Title_IntroStateMachine();
    Title_TransferSubOam(0, 0x400);
}
