/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_01ff8300();
void func_01ff8218();
extern volatile u16 data_020a6258;

void func_01ff81e4() {
    do {

    } while (data_020a6258 == 0);
    *(s16 *)0x04000208 = 0;
    func_01ff8300();
    func_01ff8218();
}
