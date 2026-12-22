/* compiler: 1.2/b56 */
#include "m2c.h"

extern s16 data_022cc024;
extern M2C_UNK data_022cc028;

void func_02083738(void) {
    M2C_FIELD(&data_022cc028, u8 *, 0x21) = 0U;
    M2C_FIELD(&data_022cc028, u8 *, 0x20) = (u8) M2C_FIELD(&data_022cc028, u8 *, 0x21);
    data_022cc024                         = 0;
}
