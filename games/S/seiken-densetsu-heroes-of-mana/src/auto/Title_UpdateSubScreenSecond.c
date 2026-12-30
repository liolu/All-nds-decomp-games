#include "m2c.h"

M2C_UNK Title_CopySubOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Title_ClearOamBuffer();                      /* extern */
M2C_UNK Title_IntroStateMachine();                      /* extern */

void Title_UpdateSubScreenSecond(void) {
    Title_ClearOamBuffer();
    Title_IntroStateMachine();
    Title_CopySubOam(0, 0x400);
}
