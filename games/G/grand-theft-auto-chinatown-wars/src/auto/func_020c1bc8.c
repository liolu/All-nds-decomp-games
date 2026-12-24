/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020295f4();                  /* extern */
void *func_020fcc58();           /* extern */
extern M2C_UNK data_021e0ce4;
extern M2C_UNK data_021f1f5c;

s32 func_020c1bc8(s32 *arg0) {
    if (func_020295f4(&data_021e0ce4, M2C_FIELD(func_020fcc58(&data_021f1f5c, *arg0, 0), u16 *, 0x16)) != 1) {
        return 1;
    }
    return 0;
}
