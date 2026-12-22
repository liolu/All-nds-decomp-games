/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_02022188();              /* extern */
s32 func_0202a080();                                /* extern */
M2C_UNK func_020554f4();                     /* extern */
s8 func_0206ee38();                           /* extern */
extern void *data_020e0638;

s32 func_02055614(s32 arg0) {
    void *temp_r0;

    temp_r0                               = func_02022188(0x33C, 8);
    data_020e0638                         = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x70)       = 0;
    M2C_FIELD(data_020e0638, s32 *, 0x74) = 0;
    M2C_FIELD(data_020e0638, s32 *, 0x78) = 0;
    M2C_FIELD(data_020e0638, s32 *, 0xC)  = arg0;
    M2C_FIELD(data_020e0638, s8 *, 8)     = 0;
    M2C_FIELD(data_020e0638, s8 *, 9)     = func_0206ee38(data_020e0638 + 0xA);
    if (func_0202a080() != 2) {
        M2C_FIELD(data_020e0638, s8 *, 9) = 0;
    }
    func_020554f4(0);
    return 1;
}
