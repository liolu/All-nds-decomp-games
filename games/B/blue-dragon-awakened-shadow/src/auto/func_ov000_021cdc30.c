/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern void **data_ov000_021f6250;

void func_ov000_021cdc30(void) {
    if (data_ov000_021f6250 == NULL) {
        return;
    }
    if (data_ov000_021f6250 != NULL) {
        M2C_FIELD(*data_ov000_021f6250, M2C_UNK(**)(), 4)(data_ov000_021f6250);
    }
    data_ov000_021f6250 = NULL;
}
