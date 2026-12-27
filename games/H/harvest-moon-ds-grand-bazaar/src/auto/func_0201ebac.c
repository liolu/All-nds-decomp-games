#include "m2c.h"

s32 func_0201e348();                                /* extern */
extern s32 data_0215cce0;
extern u8 data_02165068;
extern u8 data_0216507c;
extern s32 data_0217c2ac;
extern s32 data_0217cad0;

s32 func_0201ebac(void) {
    s32 var_r0;

    if (data_0216507c != 0) {
        if (data_02165068 == func_0201e348()) {
            var_r0 = data_0217cad0;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (data_0215cce0 == 1) {
        return data_0217c2ac;
    }
    return data_0217cad0;
}
