/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK *data_020d905c;
extern M2C_UNK func_02082a0c;
extern M2C_UNK func_02082a2c;

void func_0208337c(void) {
    if (data_020d905c != &func_02082a2c) {
        data_020d905c = &func_02082a2c;
        return;
    }
    data_020d905c = &func_02082a0c;
}
