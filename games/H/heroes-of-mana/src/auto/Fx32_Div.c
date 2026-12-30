#include "m2c.h"

M2C_UNK SVC_Div();                                      /* extern */

void Fx32_Div(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    SVC_Div();
}
