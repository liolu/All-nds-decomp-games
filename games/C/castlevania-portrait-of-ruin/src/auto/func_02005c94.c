/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02099b6c();       /* extern */
M2C_UNK func_0209c868();                /* extern */
extern s32 data_020ca580;

void func_02005c94(void) {
    func_0209c868(data_020ca580 + 0x1674, 0x1000);
    func_02099b6c(data_020ca580 + 0x1674, 0, 0x1000);
}
