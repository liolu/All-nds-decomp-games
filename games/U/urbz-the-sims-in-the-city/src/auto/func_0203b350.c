/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK **data_027c0020;
extern M2C_UNK func_0203b340;

void func_0203b350(M2C_UNK *arg0) {
    if (arg0 == NULL) {
        *data_027c0020 = &func_0203b340;
        return;
    }
    *data_027c0020 = arg0;
}
