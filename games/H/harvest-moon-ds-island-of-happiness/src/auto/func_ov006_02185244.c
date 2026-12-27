#include "m2c.h"

s32 func_02026c3c();                  /* extern */
extern s32 data_ov006_02195040;
extern M2C_UNK func_ov006_02185370;

s32 func_ov006_02185244(void) {
    if (func_02026c3c(&func_ov006_02185370, data_ov006_02195040 + 0x1648) == 2) {
        return 1;
    }
    return 0;
}
