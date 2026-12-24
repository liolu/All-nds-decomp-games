/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006454();                         /* extern */
s32 func_02006468();                         /* extern */
s32 func_0208dc74();               /* extern */
extern s32 data_020dff0c;

void func_02051790(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5       = func_02006454(0);
    temp_r4       = func_02006468(0);
    data_020dff0c = func_0208dc74(temp_r5, temp_r4 - func_02006454(0), 0);
}
