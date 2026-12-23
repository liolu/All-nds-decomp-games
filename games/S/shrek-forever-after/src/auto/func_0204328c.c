/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02043308();                      /* extern */
M2C_UNK func_020ed838();                          /* extern */
M2C_UNK func_020ed894();                     /* extern */

void func_0204328c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 2) {
        func_020ed894(M2C_FIELD(arg0, u8 *, 0x38), 0xFFFFFD2D);
    }
    func_020ed838(M2C_FIELD(arg0, u8 *, 0x38));
    func_02043308(arg0);
}
