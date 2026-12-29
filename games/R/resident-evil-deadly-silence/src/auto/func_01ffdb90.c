/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern volatile u16 data_02158ba4;
void func_01ffdab0(void);
void func_01ffd8bc(void);

/* Waits for the reset order, then reloads the program. */
void func_01ffdb90(void) {
    while (data_02158ba4 == 0) {
    }
    *(volatile u16 *) 0x4000208 = 0;
    func_01ffdab0();
    func_01ffd8bc();
}
