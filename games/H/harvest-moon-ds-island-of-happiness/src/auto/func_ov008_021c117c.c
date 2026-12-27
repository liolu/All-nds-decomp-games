#include "m2c.h"

s32 func_ov008_021c101c();                          /* extern */
s32 func_ov008_021c1928(); /* extern */
extern M2C_UNK data_ov008_021fd538;

s32 func_ov008_021c117c(M2C_UNK arg0) {
    if ((M2C_FIELD(&data_ov008_021fd538, s32 *, 0xC) == 0) || (func_ov008_021c101c() == 0)) {
        return 0;
    }
    if (func_ov008_021c1928(-1, 0, arg0) == 0) {
        return 1;
    }
    return 0;
}
