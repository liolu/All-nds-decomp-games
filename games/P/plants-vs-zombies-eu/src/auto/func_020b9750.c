/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02028e98();                   /* extern */
extern M2C_UNK data_02109f20;
extern M2C_UNK data_02109f3c;

void func_020b9750(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02028e98(&data_02109f3c);
            return;
        case 1:
            func_02028e98(&data_02109f20);
            return;
    }
}
