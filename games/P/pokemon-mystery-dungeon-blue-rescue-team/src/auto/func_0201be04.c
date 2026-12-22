/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0201b450();                            /* extern */
M2C_UNK func_02076f80();                   /* extern */
M2C_UNK func_02076ff0();                   /* extern */
extern M2C_UNK data_02109e9c;
extern M2C_UNK data_02109eb4;

void func_0201be04(void) {
    func_02076ff0(&data_02109e9c);
    M2C_FIELD(&data_02109eb4, s8 *, 0x11) = 0;
    switch (M2C_FIELD(&data_02109eb4, s32 *, 0x14)) { /* irregular */
        case 2:
            M2C_FIELD(&data_02109eb4, s16 *, 0)   = 0x3E7;
            M2C_FIELD(&data_02109eb4, s8 *, 0x10) = 1;
            break;
        case 1:
            M2C_FIELD(&data_02109eb4, s32 *, 0x14) = 0;
            M2C_FIELD(&data_02109eb4, s16 *, 0)    = 0x3E7;
            M2C_FIELD(&data_02109eb4, s8 *, 0x10)  = 1;
            func_0201b450();
            break;
    }
    func_02076f80(&data_02109e9c);
}
