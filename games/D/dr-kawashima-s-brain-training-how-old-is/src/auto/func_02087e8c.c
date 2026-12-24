/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f918();                       /* extern */
extern s32 data_020e398c;
extern M2C_UNK func_0208894c;

s32 func_02087e8c(void) {
    if (func_0200f918(&func_0208894c) != 0) {
        data_020e398c = 1;
        return 0;
    }
    return 1;
}
