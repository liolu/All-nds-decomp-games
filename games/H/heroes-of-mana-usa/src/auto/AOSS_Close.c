/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK SOC_Close();                      /* extern */

void AOSS_Close(void) {
    SOC_Close();
}
