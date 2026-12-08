/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern void **data_ov000_021ed6f8;

void func_ov000_0216d534(void) {
    if (data_ov000_021ed6f8 == NULL) {
        return;
    }
    if (data_ov000_021ed6f8 != NULL) {
        M2C_FIELD(*data_ov000_021ed6f8, M2C_UNK(**)(), 4)(data_ov000_021ed6f8);
    }
    data_ov000_021ed6f8 = NULL;
}
