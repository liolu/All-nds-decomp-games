/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206d9c0();                     /* extern */
M2C_UNK func_0207bdbc();                /* extern */
M2C_UNK func_0207be64();                /* extern */
void *func_ov003_0213b820();                        /* extern */
s32 *func_ov003_0213b830();                         /* extern */
M2C_UNK func_ov003_02147ce0();               /* extern */

void func_ov003_0213c68c(void) {
    void *temp_r5;

    temp_r5 = func_ov003_0213b820();
    func_0207bdbc(*func_ov003_0213b830(), 7);
    func_0207be64(*func_ov003_0213b830(), 2);
    func_ov003_02147ce0(2);
    func_0206d9c0(2);
    M2C_FIELD(temp_r5, s32 *, 0x30) = 0xC;
}
