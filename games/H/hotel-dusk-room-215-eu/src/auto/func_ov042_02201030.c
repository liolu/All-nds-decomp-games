#include "m2c.h"

M2C_UNK func_ov042_02201058();                      /* extern */
M2C_UNK func_ov042_02201774();                      /* extern */

void func_ov042_02201030(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov042_02201058();
            return;
        case 1:
            func_ov042_02201774();
            return;
    }
}
