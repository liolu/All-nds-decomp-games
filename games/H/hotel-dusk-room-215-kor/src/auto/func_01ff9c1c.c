/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

void func_01ff9c50();
void func_01ff9d38();
extern volatile u16 data_021fa3b8;

void func_01ff9c1c(void) {
    while (data_021fa3b8 == 0) {
    }
    *(volatile u16 *) 0x04000208 = 0;
    func_01ff9d38();
    func_01ff9c50();
}
