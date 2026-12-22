/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005fcc();   /* extern */
M2C_UNK func_0202e884();                            /* extern */
M2C_UNK func_0202edbc();                            /* extern */
M2C_UNK func_02035348();                         /* extern */
M2C_UNK func_02035758();                            /* extern */

void func_0202ed3c(void) {
    func_0202edbc();
    func_02035348(0x1FF);
    func_02005fcc(0, 0x06800000, 0xA4000);
    func_02035758();
    func_02005fcc(0xC0, 0x07000000, 0x400);
    func_02005fcc(0, 0x05000000, 0x400);
    func_02005fcc(0xC0, 0x07000400, 0x400);
    func_02005fcc(0, 0x05000400, 0x400);
    func_0202e884();
}
