/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02063b18();                            /* extern */
extern M2C_UNK data_02103dd0;
extern M2C_UNK data_021053d0;

void func_02063be8(s16 *arg0) {
    switch (M2C_FIELD(&data_02103dd0, u16 *, 0x8E)) { /* irregular */
        case 1:
            *arg0 = (s16) M2C_FIELD(&data_021053d0, s32 *, 0x6D4);
            break;
        case 0:
            *arg0 = 0 - M2C_FIELD(&data_021053d0, s32 *, 0x6D4);
            break;
    }
    func_02063b18();
}
