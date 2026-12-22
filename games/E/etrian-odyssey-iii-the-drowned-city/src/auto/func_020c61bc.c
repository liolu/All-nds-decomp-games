/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208c0ac(); /* extern */
extern s32 data_0213665c;

void func_020c61bc(void) {
    if (data_0213665c != 0) {
        return;
    }
    data_0213665c = func_0208c0ac(1, 0x1A, 0x60, 0x23, 0x3C);
}
