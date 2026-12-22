/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211b784();                       /* extern */
extern s32 data_022cae3c;
extern M2C_UNK func_0207b8cc;

s32 func_0207b890(void) {
    if (func_0211b784(&func_0207b8cc) != 0) {
        data_022cae3c = 1;
        return 0;
    }
    return 1;
}
