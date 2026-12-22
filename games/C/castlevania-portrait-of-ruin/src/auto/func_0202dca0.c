/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012e7c();                /* extern */
s32 func_02098390();                                /* extern */
M2C_UNK func_02099964();       /* extern */
M2C_UNK func_0209c868();                /* extern */
M2C_UNK func_0209e570();       /* extern */
extern s32 data_020ca580;

void func_0202dca0(s16 arg0) {
    *(s16 *) 0x05000400 = arg0;
    func_0209e570(0, func_02098390(), 0x20);
    func_02012e7c(data_020ca580 + 0x3770, 0x800);
    func_0209c868(data_020ca580 + 0x3770, 0x800);
    func_02099964(data_020ca580 + 0x3770, 0, 0x800);
}
