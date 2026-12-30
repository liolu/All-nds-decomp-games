/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK OS_Sleep();                            /* extern */

void AOSS_Sleep(void) {
    OS_Sleep();
}
