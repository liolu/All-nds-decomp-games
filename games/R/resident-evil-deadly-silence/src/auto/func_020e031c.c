/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_020dc6e0(void);

void func_020e031c(void) {
    if (data_0214f490 == 0) {
        func_020dc6e0();
        __builtin__clear(data_0214f494, sizeof(data_0214f494));
    }
    data_0214f490++;
}
