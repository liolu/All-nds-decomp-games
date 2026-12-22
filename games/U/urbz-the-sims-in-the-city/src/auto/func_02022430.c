/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_0200340c();                     /* extern */
void *func_02031c70();                       /* extern */

void func_02022430(void *arg0) {
    void *temp_r0;

    func_0200340c(0x02000000);
    temp_r0                          = func_02031c70(0);
    M2C_FIELD(temp_r0, s16 *, 0x122) = (s16) M2C_FIELD(arg0, s16 *, 4);
    M2C_FIELD(temp_r0, s16 *, 0x124) = (s16) M2C_FIELD(arg0, s16 *, 6);
    M2C_FIELD(temp_r0, u8 *, 0x126)  = (u8) M2C_FIELD(arg0, u8 *, 9);
    M2C_FIELD(temp_r0, u8 *, 0x127)  = (u8) M2C_FIELD(arg0, u8 *, 0xA);
    M2C_FIELD(temp_r0, s16 *, 0x108) = (s16) M2C_FIELD(arg0, u8 *, 8);
    func_02000e20(temp_r0, 4);
    M2C_FIELD(temp_r0, u8 *, 0x128) = (u8) M2C_FIELD(arg0, u8 *, 0xB);
    M2C_FIELD(temp_r0, u8 *, 0x129) = (u8) M2C_FIELD(arg0, u8 *, 0xC);
}
