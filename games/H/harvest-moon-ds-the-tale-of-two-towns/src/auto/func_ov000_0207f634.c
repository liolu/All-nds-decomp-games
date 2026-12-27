/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_02086b28();              /* extern */
extern s32 data_ov000_0208ed20;

void func_ov000_0207f634(void) {
    if (data_ov000_0208ed20 != 0) {
        return;
    }
    data_ov000_0208ed20 = func_ov000_02086b28(0x1E60, 0x20);
}
