/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02002894();          /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj();                     /* extern */
M2C_UNK func_02033d10();                         /* extern */
extern M2C_UNK func_02005088;

void func_02005048(void *arg0) {
    func_02002894(4, &func_02005088);
    func_02033d10(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    _Z24EnableSpecificInterruptsj(4);
}
