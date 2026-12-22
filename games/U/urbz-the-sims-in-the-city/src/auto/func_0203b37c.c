/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203b350();                   /* extern */
M2C_UNK func_020b6ae0();                     /* extern */
M2C_UNK func_020b6b4c();          /* extern */
M2C_UNK func_020b8228();                /* extern */
extern M2C_UNK func_01ff86fc;
extern M2C_UNK func_0203b344;

void func_0203b37c(void) {
    u16 temp_r1;

    func_020b6b4c(1, &func_01ff86fc);
    func_0203b350(&func_0203b344);
    func_020b6ae0(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020b8228(1, temp_r1);
    *(s16 *) 0x04000004 = 8;
}
