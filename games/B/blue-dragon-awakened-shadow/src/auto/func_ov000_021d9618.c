/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern void **data_ov000_021f6270;

void func_ov000_021d9618(void) {
    if (data_ov000_021f6270 == NULL) {
        return;
    }
    if (data_ov000_021f6270 != NULL) {
        M2C_FIELD(*data_ov000_021f6270, M2C_UNK(**)(), 4)(data_ov000_021f6270);
    }
    data_ov000_021f6270 = NULL;
}
