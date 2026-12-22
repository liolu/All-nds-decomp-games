/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012eac();       /* extern */
M2C_UNK func_0209c868();                /* extern */
extern s32 data_020ca580;

void func_02005d7c(void) {
    func_02012eac(0, data_020ca580 + 0x1674, 0x1000);
    func_02012eac(0, data_020ca580 + 0x2674, 0x1000);
    func_0209c868(data_020ca580 + 0x1674, 0x1000);
    func_0209c868(data_020ca580 + 0x2674, 0x1000);
}
