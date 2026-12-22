/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02004018();                                /* extern */
M2C_UNK func_0200425c();                    /* extern */
void *func_0207b27c(); /* extern */
s32 func_0207b314();                /* extern */
M2C_UNK func_0207bc2c();                      /* extern */
s32 func_02081c70();                                /* extern */
void *func_0208b464();                           /* extern */

s32 func_0208ce44(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r4;
    void *temp_r5;

    temp_r0_2 = func_0207b314(0x25, arg0);
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    temp_r0 = func_02081c70();
    temp_r5 = func_0207b27c(0x25, arg0, temp_r0, 8);
    temp_r4 = func_0208b464(temp_r0);
    func_0200425c(0x45800000, M2C_FIELD(temp_r5, s32 *, 0));
    M2C_FIELD(temp_r4, s32 *, 0) = func_02004018();
    func_0200425c(0x45800000, M2C_FIELD(temp_r5, s32 *, 4));
    M2C_FIELD(temp_r4, s32 *, 4) = func_02004018();
    func_0207bc2c(temp_r5);
    return temp_r0;
}
