/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_0217a8d0();                            /* extern */
extern s32 data_ov000_021ee17c;

void func_ov000_0217a8dc(void) {
    if (data_ov000_021ee17c == 0) {
        return;
    }
    func_ov000_0217a8d0();
    data_ov000_021ee17c = 0;
}
