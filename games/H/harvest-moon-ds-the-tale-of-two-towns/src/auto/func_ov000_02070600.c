/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02070a58();           /* extern */
extern void *data_ov000_0208ec40;

void func_ov000_02070600(s8 arg0) {
    if (arg0 == M2C_FIELD(data_ov000_0208ec40, s8 *, 0x62)) {
        return;
    }
    func_ov000_02070a58(arg0, 1);
    func_ov000_02070a58(M2C_FIELD(data_ov000_0208ec40, s8 *, 0x62), 0);
    M2C_FIELD(data_ov000_0208ec40, s8 *, 0x62) = arg0;
}
