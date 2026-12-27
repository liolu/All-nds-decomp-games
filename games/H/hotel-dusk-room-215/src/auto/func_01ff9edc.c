/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

void func_01ff9bec();
void func_01ff9dfc();
extern volatile u16 data_021f992c;

void func_01ff9edc(void) {
    while (data_021f992c == 0) {
    }
    *(volatile u16 *) 0x04000208 = 0;
    func_01ff9dfc();
    func_01ff9bec();
}
